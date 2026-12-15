/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:27:09 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	rotate(t_stack **node)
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

void	ra(t_stack **a, t_bench *bench)
{
	if (rotate(a) && bench->op == 1)
		write(1, "ra\n", 3);
	bench->ra++;
}

void	rb(t_stack **b, t_bench *bench)
{
	if (rotate(b) && bench->op == 1)
		write(1, "rb\n", 3);
	bench->rb++;
}

void	rr(t_stack **a, t_stack **b, t_bench *bench)
{
	if (rotate(a) || rotate(b) && bench->op == 1)
		write(1, "rr\n", 3);
	bench->rr++;
}
