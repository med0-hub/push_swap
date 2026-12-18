/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 18:28:11 by username          #+#    #+#             */
/*   Updated: 2026/12/18 10:16:23 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_data *data)
{
	t_stack	*temp_a;
	t_stack	*temp_b;

	if (!data->b)
		return ;
	temp_a = data->b;
	temp_b = data->b->next;
	temp_a->next = data->a;
	data->a = temp_a;
	data->b = temp_b;
	if (data->bench.op == 1)
		write(1, "pa\n", 3);
	data->bench.pa++;
}

void	pb(t_data *data)
{
	t_stack	*temp_a;
	t_stack	*temp_b;

	if (!data->a)
		return ;
	temp_b = data->a;
	temp_a = data->a->next;
	temp_b->next = data->b;
	data->b = temp_b;
	data->a = temp_a;
	if (data->bench.op == 1)
		write(1, "pb\n", 3);
	data->bench.pb++;
}
