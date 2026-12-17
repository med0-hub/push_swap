/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   stack_clear                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:26:58 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:27:40 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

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
