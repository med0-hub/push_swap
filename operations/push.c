/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:28:11 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack **b, t_stack **a)
{
	t_stack	*temp_a;
	t_stack	*temp_b;

	if (!b || !*b)
		return ;
	temp_a = *b;
	temp_b = (*b)->next;
	temp_a->next = *a;
	*a = temp_a;
	*b = temp_b;
	write(1, "pa\n", 3);
}

void	pb(t_stack **a, t_stack **b)
{
	t_stack	*temp_a;
	t_stack	*temp_b;

	if (!a || !*a)
		return ;
	temp_b = *a;
	temp_a = (*a)->next;
	temp_b->next = *b;
	*b = temp_b;
	*a = temp_a;
	write(1, "pb\n", 3);
}
