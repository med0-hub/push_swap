/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_size.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:35:19 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:35:20 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_node *node)
{
	t_node	*count;
	int		c;

	count = node;
	c = 0;
	while (count != NULL)
	{
		count = count->next;
		c++;
	}
	return (c);
}
