/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:42:13 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:33:38 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to_a(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	int	size_b;
	int	i;

	if (!*stack_b)
		return ;
	i = 0;
	size_b = stack_size(*stack_b);
	while (i < size_b)
	{
		pa(stack_b, stack_a, bench);
		i++;
	}
}

void	count_stack(t_node **stack_a, t_node **stack_b, int bit, t_bench *bench)
{
	int	size_a;
	int	i;

	size_a = stack_size(*stack_a);
	i = 0;
	while (i < size_a)
	{
		if ((((*stack_a)->index >> bit) & 1) == 1)
			ra(stack_a, bench);
		else
			pb(stack_a, stack_b, bench);
		i++;
	}
	push_to_a(stack_a, stack_b, bench);
}

void	complex(t_node **stack_a, t_node *stack_b, t_bench *bench)
{
	int		bit;
	int		maxb;

	bit = 0;
	maxb = max_bits(*stack_a);
	while (bit < maxb)
	{
		count_stack(stack_a, &stack_b, bit, bench);
		bit++;
	}
}
