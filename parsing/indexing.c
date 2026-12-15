/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:32:36 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 11:18:47 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	indexing(t_stack *stack)
{
	t_stack	*temp;
	t_stack	*temp_1;
	int		i;

	temp_1 = stack;
	while (stack)
	{
		temp = temp_1;
		i = 0;
		while (temp)
		{
			if (stack->value > temp->value)
				i++;
			temp = temp->next;
		}
		stack->index = i;
		stack = stack->next;
	}
}
