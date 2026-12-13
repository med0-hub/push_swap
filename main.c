/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 11:25:15 by mbelarab         ###   ########.fr       */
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

static void	print_bench(t_bench *bench)
{
	printf("sa : %d\n", bench->sa);
	printf("sb : %d\n", bench->sb);
	printf("ss : %d\n", bench->ss);
	printf("pa : %d\n", bench->pa);
	printf("pb : %d\n", bench->pb);
	printf("ra : %d\n", bench->ra);
	printf("rb : %d\n", bench->rb);
	printf("rr : %d\n", bench->rr);
	printf("rra : %d\n", bench->rra);
	printf("rrb : %d\n", bench->rrb);
	printf("rrr : %d\n", bench->rrr);
}

int	main(int argc, char **argv)
{
	t_data	data = {0};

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
	sort(&data);
	if (data.config.if_bench)
		print_bench(&data.bench);
	return (0);
}
