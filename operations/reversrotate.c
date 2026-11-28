/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reversrotate.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:23:34 by username         #+#    #+#              */
/*   Updated: 2026/11/28 18:26:36 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/* Moves the last node of stack A to the top. */

void	rra(t_node **a)
{
	t_node	*temp;
	t_node	*cat;

	if (!a || !*a || !(*a)->next)
		return ;
	temp = *a;
	while (temp->next)
	{
		cat = temp;
		temp = temp->next;
	}
	cat->next = NULL;
	temp->next = *a;
	*a = temp;
	write(1, "rra\n", 4);
}

/* Moves the last node of stack B to the top. */

void	rrb(t_node **b)
{
	t_node	*temp;
	t_node	*cat;

	if (!b || !*b || !(*b)->next)
		return ;
	temp = *b;
	while (temp->next)
	{
		cat = temp;
		temp = temp->next;
	}
	cat->next = NULL;
	temp->next = *b;
	*b = temp;
	write(1, "rrb\n", 4);
}

/* Performs reverse rotation on both stacks A and B. */

void	rrr(t_node **a, t_node **b)
{
	rra(a);
	rrb(b);
}
