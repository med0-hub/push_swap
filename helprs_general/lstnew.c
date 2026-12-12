/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   lstnew.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/10 21:02:29 by username         #+#    #+#              */
/*   Updated: 2026/12/11 22:38:38 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations/push_swap.h"

t_node	*lstnew(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}
