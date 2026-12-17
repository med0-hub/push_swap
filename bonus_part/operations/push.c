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

#include "headers/push_swap_bonus.h"

void	pa(t_stack **b, t_stack **a, t_bench *bench)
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
	if (bench->op == 1)
		write(1, "pa\n", 3);
	bench->pa++;
}

void	pb(t_stack **a, t_stack **b, t_bench *bench)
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
	if (bench->op == 1)
		write(1, "pb\n", 3);
	bench->pb++;
}
