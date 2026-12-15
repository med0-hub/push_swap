/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunks_utils.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 20:41:45 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"

int	sqrt_ceil(int n)
{
	int	i;

	if (n <= 0)
		return (0);
	i = 1;
	while (i * i < n)
	{
		i++;
	}
	return (i);
}

int	stack_size(t_stack *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	find_pos(t_stack *lst, int value)
{
	int	i;

	i = 0;
	while (lst && lst->index != value)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}

void	mov_max_index_to_top(t_stack **b, int max, int size)
{
	int	max_pos;

	max_pos = find_pos(*b, max);
	if (max_pos > size / 2)
	{
		while ((*b)->index != max)
			rb(b);
	}
	else
	{
		while ((*b)->index != max)
			rrb(b);
	}
}
