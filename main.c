/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 13:09:04 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>


// static void	print_stack(t_node *stack)
// {
// 	t_node	*current;

// 	current = stack;
// 	printf("Stack A (%d elements):\n", stack_size(stack));
// 	while (current)
// 	{
// 		printf("%d-", current->value);
// 		printf("%d", current->index);
// 		if (current->next)
// 			printf(" -> ");
// 		current = current->next;
// 	}
// 	printf(" -> NULL\n");
// }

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

	if (data.config.strategy == 3)
		complex(&data.a, data.b);
	// printf("Parsing successful!\n\n");
	//print_stack(data.a);
	// printf("Strategy: %d\n", data.config.strategy);
	// printf("Bench: %d\n", data.config.bench);
	// stack_clear(&data.a);
	// stack_clear(&data.b);
	return (0);
}