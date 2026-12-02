/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   linkedselection.c                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 20:20:05 by username         #+#    #+#              */
/*   Updated: 2026/12/02 15:45:30 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"
/*sa sb ss pa pb ra rb rr rra rrb rrr*/

int	is_sorted(t_node **stack_a)
{
	t_node	*temp;
	int		a;

	temp = *stack_a;
	a = temp->value;
	while (temp)
	{
		if (temp->value < a)
			return (1);
		a = temp->value;
		temp = temp->next;
	}
	return (0);
}

void	sortingdone(t_node **stack_a, t_node **stack_b, int min_pos, int pos)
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

void	initialitaion(int *pos, int *min_pos, int *min, t_node *temp2)
{
	*pos = 0;
	*min_pos = 0;
	*min = temp2->value;
}

void	simplesort(t_node **stack_a, t_node **stack_b)
{
	t_node	*temp2;
	int		pos;
	int		min_pos;
	int		min;

	if (!stack_a || !*stack_a || !stack_b || !is_sorted(stack_a))
		return ;
	while (*stack_a)
	{
		temp2 = *stack_a;
		initialitaion(&pos, &min_pos, &min, temp2);
		while (temp2)
		{
			if (min > temp2->value)
			{
				min = temp2->value;
				min_pos = pos;
			}
			pos++;
			temp2 = temp2->next;
		}
		sortingdone(stack_a, stack_b, min_pos, pos);
	}
	while (*stack_b)
		pa(stack_b, stack_a);
}

// int	main(void)
// {
// 	t_node	*a = lstnew(1);
// 	t_node	*b = lstnew(2);
// 	t_node	*c = lstnew(5);
// 	t_node	*e = lstnew(4);

// 	/////
// 	t_node	*d = NULL;

// 	a->next = b;
// 	b->next = c;
// 	c->next = e;
// 	simplesort(&a, &d);
// 	while (a)
// 	{
// 		printf("%d", a->value);
// 		a = a->next;
// 	}
// }
