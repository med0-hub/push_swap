/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   disorder.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/12 18:57:13 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"

double	disorder(t_stack *stack_a)
{
	t_stack	*temp;
	double	mistakes;
	double	total_pairs;

	mistakes = 0;
	total_pairs = 0;
	if (!stack_a || !stack_a->next)
		return (0.0);
	while (stack_a->next)
	{
		temp = stack_a->next;
		while (temp)
		{
			total_pairs++;
			if (stack_a->value > temp->value)
			{
				mistakes++;
			}
			temp = temp->next;
		}
		stack_a = stack_a->next;
	}
	return (mistakes / total_pairs);
}
