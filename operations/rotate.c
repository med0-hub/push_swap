/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:27:09 by username         #+#    #+#              */
/*   Updated: 2026/12/10 20:36:02 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate(t_node **node)
{
	t_node	*start;
	t_node	*end;

	if (!node || !*node || !(*node)->next)
		return (0);
	end = (*node)->next;
	start = end;
	while (end->next != NULL)
		end = end->next;
	end->next = *node;
	(*node)->next = NULL;
	*node = start;
	return (1);
}

void	ra(t_node **a)
{
	if (rotate(a))
		write(1, "ra\n", 3);
}

void	rb(t_node **b)
{
	if (rotate(b))
		write(1, "rb\n", 3);
}

void	rr(t_node **a, t_node **b)
{
	if (rotate(a) || rotate(b))
		write(1, "rr\n", 3);
}
