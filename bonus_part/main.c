/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:17:25 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:33:45 by username        ###   ########.fr        */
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
		write(1, "Error\n", 6);
		stack_clear(&stack_a);
		stack_clear(&stack_b);
		return (1);
	}
	checking(&stack_a, &stack_b, &bench);
}
