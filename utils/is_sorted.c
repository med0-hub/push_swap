/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_sorted.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:02:11 by username          #+#    #+#             */
/*   Updated: 2026/12/12 14:13:01 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
