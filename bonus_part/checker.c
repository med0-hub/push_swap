/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 22:17:25 by username          #+#    #+#             */
/*   Updated: 2026/12/21 23:39:40 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_bench	bench;

	stack_a = NULL;
	stack_b = NULL;
	bench = (t_bench){0};
	if (parsing(argv + 1, argc - 1, &stack_a) == -1)
	{
		write(2, "Error\n", 6);
		stack_clear(&stack_a);
		stack_clear(&stack_b);
		return (1);
	}
	if (checking(&stack_a, &stack_b, &bench) != -1)
		return (0);
	else
	{
		write(2, "Error\n", 6);
		return (1);
	}
}
