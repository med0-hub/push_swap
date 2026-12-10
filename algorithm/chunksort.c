/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunksort.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/06 23:19:28 by username         #+#    #+#              */
/*   Updated: 2026/12/10 20:42:35 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sortmedium(t_node **stack_a, t_node **stack_b)
{
	int	min;
	int	max;
	int	count;
	int	size;
	int	mid;
	int	max_b;
	int	chunk;

	if (!stack_a || !*stack_a || !stack_b || !is_sorted(stack_a))
		return ;
	size = stack_size(*stack_a);
	if (size <= 1)
		return ;
	chunk = sqrt_ceil(size);
	set_index(*stack_a);
	min = 0;
	max_b = size - 1;
	max = chunk - 1;
	mid = (min + max) / 2;
	count = 0;
	while (*stack_a)
	{
		if ((*stack_a)->index >= min && (*stack_a)->index <= max)
		{
			pb(stack_a, stack_b);
			if ((*stack_b)->index <= mid)
				rb(stack_b);
			count++;
		}
		else
			ra(stack_a);
		if (count == chunk)
		{
			min += chunk;
			max += chunk;
			mid = (min + max) / 2;
			count = 0;
		}
	}
	while (*stack_b)
	{
		mov_max_index_to_top(stack_b, max_b, size);
		max_b--;
		pa(stack_b, stack_a);
	}
}
