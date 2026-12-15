/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/15 09:53:30 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	t_data	data;
	double	dis;

	data = (t_data){0};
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
	stack_clear(&data.a);
	stack_clear(&data.b);
	return (0);
}
