/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_last.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:35:11 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:35:12 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*stack_last(t_node *stack)
{
	t_node	*count;

	if (!stack)
		return (NULL);
	count = stack;
	while (count->next != NULL)
		count = count->next;
	return (count);
}
