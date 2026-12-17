/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   check_dup.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:21:45 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:25:25 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

int	check_dup(int nbr, t_stack *node)
{
	t_stack	*count;

	if (!node)
		return (0);
	while (node)
	{
		count = node->next;
		if (node->value == nbr)
			return (1);
		node = count;
	}
	return (0);
}
