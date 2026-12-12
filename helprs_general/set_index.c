/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   set_index.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 20:59:08 by username         #+#    #+#              */
/*   Updated: 2026/12/11 22:40:59 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"

void	set_index(t_node *stack)
{
	t_node	*temp;
	t_node	*temp_1;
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
	return ;
}
