/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:29:06 by username          #+#    #+#             */
/*   Updated: 2026/12/18 10:16:48 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_stack(t_stack **node)
{
	t_stack	*first;
	t_stack	*second;

	if (!node || !*node || !(*node)->next)
		return ;
	first = *node;
	second = (*node)->next;
	first->next = second->next;
	*node = second;
	(*node)->next = first;
}

void	sa(t_data *data)
{
	swap_stack(&data->a);
	if (data->bench.op == 1)
		write(1, "sa\n", 3);
	data->bench.sa++;
}

void	sb(t_data *data)
{
	swap_stack(&data->b);
	if (data->bench.op == 1)
		write(1, "sb\n", 3);
	data->bench.sb++;
}

void	ss(t_data *data)
{
	swap_stack(&data->a);
	swap_stack(&data->b);
	if (data->bench.op == 1)
		write(1, "ss\n", 3);
	data->bench.ss++;
}
