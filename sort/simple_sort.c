/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selectionsort.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:20:05 by username          #+#    #+#             */
/*   Updated: 2026/12/12 14:08:15 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
/*sa sb ss pa pb ra rb rr rra rrb rrr*/

static void	sorting_done(t_data *data, int min_pos, int pos)
{
	if (min_pos == 0)
		pb(data);
	else if (min_pos < pos / 2)
	{
		while (min_pos != 0)
		{
			ra(data);
			min_pos--;
		}
		pb(data);
	}
	else
	{
		while (min_pos < pos)
		{
			rra(data);
			min_pos++;
		}
		pb(data);
	}
}

static void	initialize_minimum(int *pos, int *min_pos, int *min,
		t_stack *stack)
{
	*pos = 0;
	*min_pos = 0;
	*min = stack->value;
}

void	simple_sort(t_data *data)
{
	t_stack	*temp;
	int		pos;
	int		min_pos;
	int		min;

	if (!data->a || !is_sorted(&data->a))
		return ;
	while (data->a)
	{
		temp = data->a;
		initialize_minimum(&pos, &min_pos, &min, temp);
		while (temp)
		{
			if (min > temp->value)
			{
				min = temp->value;
				min_pos = pos;
			}
			pos++;
			temp = temp->next;
		}
		sorting_done(data, min_pos, pos);
	}
	while (data->b)
		pa(data);
}
