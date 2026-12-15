/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_clear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:34:48 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:35:59 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	stack_clear(t_stack **node)
{
	t_stack	*count;

	if (!node)
		return ;
	while (*node)
	{
		count = (*node)->next;
		free(*node);
		(*node) = count;
	}
	*node = NULL;
}
