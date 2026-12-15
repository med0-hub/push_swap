/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:29:06 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	swap(t_stack **node)
{
	t_stack	*first;
	t_stack	*second;

	if (!node || !*node || !(*node)->next)
		return (0);
	first = *node;
	second = (*node)->next;
	first->next = second->next;
	*node = second;
	(*node)->next = first;
	return (1);
}

void	sa(t_stack **a, t_bench *bench)
{
	if (swap(a) && bench->op == 1)
		write(1, "sa\n", 3);
	bench->sa++;
}

void	sb(t_stack **b, t_bench *bench)
{
	if (swap(b) && bench->op == 1)
		write(1, "sb\n", 3);
	bench->sb++;
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	if (swap(a) || swap(b) && bench->op == 1)
		write(1, "ss\n", 3);
	bench->ss++;
}
