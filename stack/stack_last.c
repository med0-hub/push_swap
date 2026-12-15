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
