/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:27:09 by username         #+#    #+#              */
/*   Updated: 2026/11/28 18:28:01 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Moves the first node of stack A to the bottom. */

void	ra(t_node **a)
{
	t_node	*start;
	t_node	*end;

	if (!a || !*a || !(*a)->next)
		return ;
	end = (*a)->next;
	start = end;
	while (end->next != NULL)
		end = end->next;
	end->next = *a;
	(*a)->next = NULL;
	*a = start;
	write(1, "ra\n", 3);
}

/* Moves the first node of stack B to the bottom. */

void	rb(t_node **b)
{
	t_node	*start;
	t_node	*end;

	if (!b || !*b || !(*b)->next)
		return ;
	end = (*b)->next;
	start = end;
	while (end->next != NULL)
		end = end->next;
	end->next = *b;
	(*b)->next = NULL;
	*b = start;
	write(1, "rb\n", 3);
}

/* Performs a rotation on both stacks A and B. */

void	rr(t_node **a, t_node **b)
{
	ra(a);
	rb(b);
}
