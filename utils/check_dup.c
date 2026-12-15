/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_dup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:37:03 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:37:30 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
