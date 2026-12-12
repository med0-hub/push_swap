/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 10:42:13 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 11:40:43 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_to_a(t_node **stack_a, t_node **stack_b)
{
	int	size_b;
	int	i;

	if (!*stack_b)
		return ;
	i = 0;
	size_b = stack_size(*stack_b);
	while (i < size_b)
	{
		pa(stack_b, stack_a);
		i++;
	}
}

void	count_stack(t_node **stack_a, t_node **stack_b, int bit)
{
	int	size_a;
	int	i;

	size_a = stack_size(*stack_a);
	i = 0;
	while (i < size_a)
	{
		if ((((*stack_a)->index >> bit) & 1) == 1)
			ra(stack_a);
		else
			pb(stack_a, stack_b);
		i++;
	}
	push_to_a(stack_a, stack_b);	
}

void	complex(t_node **stack_a, t_node *stack_b)
{
	int		bit;
	int		maxb;

	bit = 0;
	maxb = max_bits(*stack_a);
	while (bit < maxb)
	{
		count_stack(stack_a, &stack_b, bit);
		bit++;
	}

}
