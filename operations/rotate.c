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

int	rotate(t_node **node)
{
	t_node	*start;
	t_node	*end;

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

void	ra(t_node **a, t_bench *bench)
{
	if (rotate(a))
		write(1, "ra\n", 3);
	bench->ra++;
}

void	rb(t_node **b, t_bench *bench)
{
	if (rotate(b))
		write(1, "rb\n", 3);
	bench->rb++;
}

void	rr(t_node **a, t_node **b, t_bench *bench)
{
	if (rotate(a) || rotate(b))
		write(1, "rr\n", 3);
	bench->rr++;
}
