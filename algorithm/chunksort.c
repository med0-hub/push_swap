/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunksort.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/06 23:19:28 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"

void	push_a_to_b(t_stack **stack_a, t_stack **stack_b, int chunk)
{
	int	count;
	int	high;

	count = 0;
	high = chunk;
	while (*stack_a)
	{
		if ((*stack_a)->index < high)
		{
			pb(stack_a, stack_b);
			count++;
		}
		else
			ra(stack_a);
		if (count == chunk)
		{
			high += chunk;
			count = 0;
		}
	}
}

void	sortmedium(t_stack **stack_a, t_stack **stack_b)
{
	int	size;
	int	max_b;
	int	chunk;

	if (!stack_a || !*stack_a || !stack_b || !is_sorted(stack_a))
		return ;
	size = stack_size(*stack_a);
	if (size <= 1)
		return ;
	chunk = sqrt_ceil(size);
	set_index(*stack_a);
	max_b = size - 1;
	push_a_to_b(stack_a, stack_b, chunk);
	while (*stack_b)
	{
		mov_max_index_to_top(stack_b, max_b, size);
		max_b--;
		pa(stack_b, stack_a);
	}
}
