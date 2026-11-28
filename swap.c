/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:29:06 by username         #+#    #+#              */
/*   Updated: 2026/11/28 18:30:37 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Swaps the first two nodes of stack A. */

void	sa(t_node **a)
{
	t_node	*first;
	t_node	*second;

	if (!a || !*a || !(*a)->next)
		return ;
	first = *a;
	second = (*a)->next;
	first->next = second->next;
	*a = second;
	(*a)->next = first;
	write(1, "sa\n", 3);
}

/* Swaps the first two nodes of stack B. */

void	sb(t_node **b)
{
	t_node	*first;
	t_node	*second;

	if (!b || !*b || !(*b)->next)
		return ;
	first = *b;
	second = (*b)->next;
	first->next = second->next;
	*b = second;
	(*b)->next = first;
	write(1, "sb\n", 3);
}

/* Performs a swap on both stacks A and B. */

void	ss(t_node **a, t_node **b)
{
	sa(a);
	sb(b);
}
