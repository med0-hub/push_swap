/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/28 18:29:06 by username         #+#    #+#              */
/*   Updated: 2026/12/10 20:35:41 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap(t_node **node)
{
	t_node	*first;
	t_node	*second;

	if (!node || !*node || !(*node)->next)
		return (0);
	first = *node;
	second = (*node)->next;
	first->next = second->next;
	*node = second;
	(*node)->next = first;
	return (1);
}

void	sa(t_node **a)
{
	if (swap(a))
		write(1, "sa\n", 3);
}

void	sb(t_node **b)
{
	if (swap(b))
		write(1, "sb\n", 3);
}

void	ss(t_node **a, t_node **b)
{
	if (swap(a) || swap(b))
		write(1, "ss\n", 3);
}
