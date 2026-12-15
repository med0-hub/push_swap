/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:16:41 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 18:39:23 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
