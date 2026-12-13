/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 18:44:02 by mbelarab         ###   ########.fr       */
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
	t_data	data = {0};
	double	dis;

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
	dis = disorder(data.a);
	sort(&data, dis);
	if (data.config.bench == 1)
	print_bench(&data, dis);
	return (0);
}
