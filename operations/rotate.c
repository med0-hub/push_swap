/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:27:09 by username          #+#    #+#             */
/*   Updated: 2026/12/13 10:25:56 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack **node)
{
	t_stack	*start;
	t_stack	*end;

	if (!node || !*node || !(*node)->next)
		return (0);
	end = (*node)->next;
	start = end;
	while (end->next != NULL)
		end = end->next;
	end->next = *node;
	(*node)->next = NULL;
	*node = start;
	return (1);
}

void	ra(t_data *data)
{
	if (rotate_stack(&data->a))
		write(1, "ra\n", 3);
	data->bench.ra++;
}

void	rb(t_data *data)
{
	if (rotate_stack(&data->b))
		write(1, "rb\n", 3);
	data->bench.rb++;
}

void	rr(t_data *data)
{
	if (rotate_stack(&data->a) || rotate_stack(&data->b))
		write(1, "rr\n", 3);
	data->bench.rr++;
}
