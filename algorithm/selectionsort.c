/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   selectionsort.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 20:20:05 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"
/*sa sb ss pa pb ra rb rr rra rrb rrr*/

void	sortingdone(t_stack **stack_a, t_stack **stack_b, int min_pos, int pos)
{
	if (min_pos == 0)
		pb(stack_a, stack_b);
	else if (min_pos < pos / 2)
	{
		while (min_pos != 0)
		{
			ra(stack_a);
			min_pos--;
		}
		pb(stack_a, stack_b);
	}
	else
	{
		while (min_pos < pos)
		{
			rra(stack_a);
			min_pos++;
		}
		pb(stack_a, stack_b);
	}
}

void	initialitaion(int *pos, int *min_pos, int *min, t_stack *temp)
{
	*pos = 0;
	*min_pos = 0;
	*min = temp->value;
}

void	simplesort(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*temp;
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
		sortingdone(stack_a, stack_b, min_pos, pos);
	}
	while (*stack_b)
		pa(stack_b, stack_a);
}
