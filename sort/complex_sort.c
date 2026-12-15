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

static void	push_to_a(t_data *data)
{
	int	size_b;
	int	i;

	if (!data->b)
		return ;
	i = 0;
	size_b = stack_size(data->b);
	while (i < size_b)
	{
		pa(data);
		i++;
	}
}

static void	count_stack(t_data *data, int bit)
{
	int	size_a;
	int	i;

	size_a = stack_size(data->a);
	i = 0;
	while (i < size_a)
	{
		if (((data->a->index >> bit) & 1) == 1)
			ra(data);
		else
			pb(data);
		i++;
	}
	push_to_a(data);
}

void	complex_sort(t_data *data)
{
	int		bit;
	int		maxb;

	bit = 0;
	maxb = max_bits(data->a);
	while (bit < maxb)
	{
		count_stack(data, bit);
		bit++;
	}
}
