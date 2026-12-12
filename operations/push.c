/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:28:11 by username         #+#    #+#              */
/*   Updated: 2026/12/10 20:35:37 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_node **b, t_node **a)
{
	t_node	*temp_a;
	t_node	*temp_b;

	if (!b || !*b)
		return ;
	temp_a = *b;
	temp_b = (*b)->next;
	temp_a->next = *a;
	*a = temp_a;
	*b = temp_b;
	write(1, "pa\n", 3);
}

void	pb(t_node **a, t_node **b)
{
	t_node	*temp_a;
	t_node	*temp_b;

	if (!a || !*a)
		return ;
	temp_b = *a;
	temp_a = (*a)->next;
	temp_b->next = *b;
	*b = temp_b;
	*a = temp_a;
	write(1, "pb\n", 3);
}
