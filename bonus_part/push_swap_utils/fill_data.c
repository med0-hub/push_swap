/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   fill_data.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:18:14 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:48:10 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

int	fill_data(t_stack **stack, char *str)
{
	t_stack	*node;
	int		error;
	int		nbr;

	error = 0;
	nbr = ft_atoi_safe(str, &error);
	if (error == 1)
		return (-1);
	if (check_dup(nbr, *stack) == 1)
		return (-1);
	node = stack_new(nbr);
	if (!node)
		return (-1);
	stack_add_back(stack, node);
	return (0);
}
