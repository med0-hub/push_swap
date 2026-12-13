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

void	sortingdone(t_node **stack_a, t_node **stack_b, int min_pos, int pos,
		t_bench *bench)
{
	if (min_pos == 0)
		pb(stack_a, stack_b, bench);
	else if (min_pos < pos / 2)
	{
		while (min_pos != 0)
		{
			ra(stack_a, bench);
			min_pos--;
		}
		pb(stack_a, stack_b, bench);
	}
	else
	{
		while (min_pos < pos)
		{
			rra(stack_a, bench);
			min_pos++;
		}
		pb(stack_a, stack_b, bench);
	}
}

void	initialitaion(int *pos, int *min_pos, int *min, t_node *temp)
{
	*pos = 0;
	*min_pos = 0;
	*min = temp->value;
}

void	simplesort(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	t_node	*temp;
	int		pos;
	int		min_pos;
	int		min;

	if (!stack_a || !*stack_a || !stack_b || !is_sorted(stack_a))
		return ;
	while (*stack_a)
	{
		temp = *stack_a;
		initialitaion(&pos, &min_pos, &min, temp);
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
		sortingdone(stack_a, stack_b, min_pos, pos, bench);
	}
	while (*stack_b)
		pa(stack_b, stack_a, bench);
}
