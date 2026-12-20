/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 20:41:45 by username          #+#    #+#             */
/*   Updated: 2026/12/20 11:44:06 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	find_pos(t_stack *stack, int value)
{
	int	i;

	i = 0;
	while (stack && stack->index != value)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

void	mov_max_index_to_top(t_data *data, int max)
{
	int	max_pos;
	int	size;

	size = stack_size(data->b);
	max_pos = find_pos(data->b, max);
	if (max_pos > size / 2)
	{
		while (data->b->index != max)
			rrb(data);
	}
	else
	{
		while (data->b->index != max)
			rb(data);
	}
}
