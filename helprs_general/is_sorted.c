/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   is_sorted.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 21:02:11 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"

int	is_sorted(t_stack **stack_a)
{
	t_stack	*temp;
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
