/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/05 15:27:57 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>


static void	print_stack(t_node *stack)
{
	t_node	*current;

	current = stack;
	printf("Stack A (%d elements):\n", stack_size(stack));
	while (current)
	{
		printf("%d", current->value);
		if (current->next)
			printf(" -> ");
		current = current->next;
	}
	printf(" -> NULL\n");
}

int	main(int argc, char **argv)
{
	t_data	data;

	data.a = NULL;
	data.b = NULL;
	if (argc < 2)
	{
		printf("Usage: ./push_swap [flags] numbers\n");
		return (0);
	}
	if (parsing(argv + 1, argc - 1, &data) == -1)
	{
		printf("Error\n");
		stack_clear(&data.a);
		stack_clear(&data.b);
		return (1);
	}
	printf("Parsing successful!\n\n");
	print_stack(data.a);
	printf("Strategy: %d\n", data.config.strategy);
	printf("Bench: %d\n", data.config.bench);
	stack_clear(&data.a);
	stack_clear(&data.b);
	return (0);
}