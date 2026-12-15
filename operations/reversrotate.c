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

#include "push_swap.h"

int	roverserotate(t_stack **node)
{
	t_stack	*temp;
	t_stack	*cat;

	if (!node || !*node || !(*node)->next)
		return (0);
	temp = *node;
	while (temp->next)
	{
		cat = temp;
		temp = temp->next;
	}
	cat->next = NULL;
	temp->next = *node;
	*node = temp;
	return (1);
}

void	rra(t_stack **a)
{
	if (roverserotate(a))
		write(1, "rra\n", 4);
}

void	rrb(t_stack **b)
{
	if (roverserotate(b))
		write(1, "rrb\n", 4);
}

void	rrr(t_stack **a, t_stack **b)
{
	if (roverserotate(a) || roverserotate(b))
		write(1, "rrr\n", 4);
}
