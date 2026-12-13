/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:47:02 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 16:47:48 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_node *stack_a, t_node *stack_b, t_bench *bench, double dis)
{
	if (dis < 0.2)
		simplesort(&stack_a, &stack_b, bench);
	else if (dis >= 0.2 && dis < 0.5)
		sortmedium(&stack_a, &stack_b, bench);
	else
		complex(&stack_a, stack_b, bench);
}