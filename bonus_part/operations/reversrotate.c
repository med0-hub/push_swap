/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   reversrotate.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:23:34 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

void	roverserotate(t_stack **node)
{
	t_stack	*temp;
	t_stack	*cat;

	if (!node || !*node || !(*node)->next)
		return ;
	temp = *node;
	while (temp->next)
	{
		cat = temp;
		temp = temp->next;
	}
	cat->next = NULL;
	temp->next = *node;
	*node = temp;
}

void	rra(t_stack **a, t_bench *bench)
{
	roverserotate(a);
	if (bench->op == 1)
		write(1, "rra\n", 4);
	bench->rra++;
}

void	rrb(t_stack **b, t_bench *bench)
{
	roverserotate(b);
	if (bench->op == 1)
		write(1, "rrb\n", 4);
	bench->rrb++;
}

void	rrr(t_stack **a, t_stack **b, t_bench *bench)
{
	roverserotate(a);
	roverserotate(b);
	if (bench->op == 1)
		write(1, "rrr\n", 4);
	bench->rrr++;
}
