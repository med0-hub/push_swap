/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:29:06 by username          #+#    #+#             */
/*   Updated: 2026/12/13 10:26:59 by mbelarab         ###   ########.fr       */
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

void	sa(t_node **a, t_bench *bench)
{
	if (swap(a))
		write(1, "sa\n", 3);
	bench->sa++;
}

void	sb(t_node **b, t_bench *bench)
{
	if (swap(b))
		write(1, "sb\n", 3);
	bench->sb++;
}

void	ss(t_node **a, t_node **b, t_bench *bench)
{
	if (swap(a) || swap(b))
		write(1, "ss\n", 3);
	bench->ss++;
}
