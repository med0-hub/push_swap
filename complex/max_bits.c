/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max_bits.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 18:50:05 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/11 21:25:58 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	max_bits(t_node *stack)
{
	int	size;
	int	bits;
	int	c;

	size = stack_size(stack);
	bits = size;
	c = 0;
	while (bits > 0)
	{
		bits = bits >> 1;
		c++;
	}
	return (c);
}
