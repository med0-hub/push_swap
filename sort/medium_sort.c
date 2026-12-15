/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunksort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 23:19:28 by username          #+#    #+#             */
/*   Updated: 2026/12/13 20:14:27 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_a_to_b(t_data *data, int chunk)
{
	int	count;
	int	high;

	count = 0;
	high = chunk;
	while (data->a)
	{
		if (data->a->index < high)
		{
			pb(data);
			count++;
		}
		else
			ra(data);
		if (count == chunk)
		{
			high += chunk;
			count = 0;
		}
	}
}

void	medium_sort(t_data *data)
{
	int	size;
	int	max_b;
	int	chunk;

	if (!data->a || !is_sorted(&data->a))
		return ;
	size = stack_size(data->a);
	if (size <= 1)
		return ;
	chunk = sqrt_ceil(size);
	max_b = size - 1;
	push_a_to_b(data, chunk);
	while (data->b)
	{
		mov_max_index_to_top(data, max_b);
		max_b--;
		pa(data);
	}
}
