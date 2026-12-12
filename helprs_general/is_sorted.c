/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_sorted.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 21:02:11 by username         #+#    #+#              */
/*   Updated: 2026/12/11 22:40:41 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"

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
