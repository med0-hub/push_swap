/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max_bits.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:50:05 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/19 22:11:49 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_bits(t_stack *stack)
{
	int	size;
	int	bits;
	int	i;

	size = stack_size(stack);
	bits = size;
	i = 0;
	while (bits > 0)
	{
		bits /= 2;
		i++;
	}
	return (i);
}

// int	max_bits(t_stack *stack)
// {
// 	int	size;
// 	int	bits;
// 	int	c;

// 	size = stack_size(stack);
// 	bits = size;
// 	c = 0;
// 	while (bits > 0)
// 	{
// 		c++;
// 		bits = bits >> 1;
// 	}
// 	return (c);
// }