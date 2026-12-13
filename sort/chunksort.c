/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunksort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 23:19:28 by username          #+#    #+#             */
/*   Updated: 2026/12/13 11:20:26 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_a_to_b(t_node **stack_a, t_node **stack_b, int chunk,
		t_bench *bench)
{
	int	count;
	int	high;

	count = 0;
	high = chunk;
	while (*stack_a)
	{
		if ((*stack_a)->index < high)
		{
			pb(stack_a, stack_b, bench);
			count++;
		}
		else
			ra(stack_a, bench);
		if (count == chunk)
		{
			high += chunk;
			count = 0;
		}
	}
}

void	sortmedium(t_node **stack_a, t_node **stack_b, t_bench *bench)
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
	max_b = size - 1;
	push_a_to_b(stack_a, stack_b, chunk, bench);
	while (*stack_b)
	{
		mov_max_index_to_top(stack_b, max_b, size, bench);
		max_b--;
		pa(stack_b, stack_a, bench);
	}
}
