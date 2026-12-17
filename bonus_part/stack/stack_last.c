/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack_last.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:21:45 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:28:07 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

t_stack	*stack_last(t_stack *stack)
{
	t_stack	*count;

	if (!stack)
		return (NULL);
	count = stack;
	while (count->next != NULL)
		count = count->next;
	return (count);
}
