/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/13 16:45:06 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_stack *stack_a, t_stack *stack_b, t_bench *bench, double dis)
{
	if (dis < 0.2)
		simplesort(&stack_a, &stack_b, t_bench * bench);
	else if (dis >= 0.2 && dis < 0.5)
		sortmedium(&stack_a, &stack_b, t_bench * bench);
	else
		complex(&stack_a, stack_b, t_bench * bench);
}
