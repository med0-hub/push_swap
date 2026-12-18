/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:29:06 by username         #+#    #+#              */
/*   Updated: 2026/12/18 11:14:50 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

void	swap(t_stack **node)
{
	t_stack	*first;
	t_stack	*second;

	if (!node || !*node || !(*node)->next)
		return ;
	first = *node;
	second = (*node)->next;
	first->next = second->next;
	*node = second;
	(*node)->next = first;
}

void	sa(t_stack **a, t_bench *bench)
{
	swap(a);
	if (bench->op == 1)
		write(1, "sa\n", 3);
	bench->sa++;
}

void	sb(t_stack **b, t_bench *bench)
{
	swap(b);
	if (bench->op == 1)
		write(1, "sb\n", 3);
	bench->sb++;
}

void	ss(t_stack **a, t_stack **b, t_bench *bench)
{
	swap(a);
	swap(b);
	if (bench->op == 1)
		write(1, "ss\n", 3);
	bench->ss++;
}
