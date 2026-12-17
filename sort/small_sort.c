/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:33:29 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/17 10:33:29 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	move_index_to_top(t_data *data, int target)
{
	int	pos;
	int	size;

	pos = find_pos(data->a, target);
	size = stack_size(data->a);
	if (pos <= size / 2)
		while (pos-- > 0)
			ra(data);
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(data);
	}
}

static void	sort_three(t_data *data)
{
	int	a;
	int	b;
	int	c;

	a = data->a->index;
	b = data->a->next->index;
	c = data->a->next->next->index;
	if (a > b && a > c && b < c)
		ra(data);
	else if (a > b && a > c)
	{
		sa(data);
		rra(data);
	}
	else if (b > c && a < c)
	{
		rra(data);
		sa(data);
	}
	else if (b > c)
		rra(data);
	else if (a > b)
		sa(data);
}

static void	sort_four(t_data *data)
{
	move_index_to_top(data, 0);
	pb(data);
	sort_three(data);
	pa(data);
}

static void	sort_five(t_data *data)
{
	move_index_to_top(data, 0);
	pb(data);
	move_index_to_top(data, 1);
	pb(data);
	sort_three(data);
	pa(data);
	pa(data);
}

void	small_sort(t_data *data)
{
	int	size;

	size = stack_size(data->a);
	if (size == 2 && data->a->index > data->a->next->index)
		sa(data);
	else if (size == 3)
		sort_three(data);
	else if (size == 4)
		sort_four(data);
	else if (size == 5)
		sort_five(data);
}
