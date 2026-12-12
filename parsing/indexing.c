/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:32:36 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:32:43 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	position(t_node *stack, int nbr)
{
	t_node	*count;
	int		i;

	count = stack;
	i = 0;
	while (count->next != NULL)
	{
		if (nbr >= count->value)
			i++;
		count = count->next;
	}
	return (i);
}

void	indexing(t_node *stack)
{
	t_node	*count;

	count = stack;
	while (count != NULL)
	{
		count->index = position(stack, count->value);
		count = count->next;
	}
}
