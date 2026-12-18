/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reversrotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:23:34 by username          #+#    #+#             */
/*   Updated: 2026/12/18 10:16:35 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate_stack(t_stack **node)
{
	t_stack	*temp;
	t_stack	*cat;

	if (!node || !*node || !(*node)->next)
		return ;
	temp = *node;
	while (temp->next)
	{
		cat = temp;
		temp = temp->next;
	}
	cat->next = NULL;
	temp->next = *node;
	*node = temp;
}

void	rra(t_data *data)
{
	reverse_rotate_stack(&data->a);
	if (data->bench.op == 1)
		write(1, "rra\n", 4);
	data->bench.rra++;
}

void	rrb(t_data *data)
{
	reverse_rotate_stack(&data->b);
	if (data->bench.op == 1)
		write(1, "rrb\n", 4);
	data->bench.rrb++;
}

void	rrr(t_data *data)
{
	reverse_rotate_stack(&data->a);
	reverse_rotate_stack(&data->b);
	if (data->bench.op == 1)
		write(1, "rrr\n", 4);
	data->bench.rrr++;
}
