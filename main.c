/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/29 15:06:46 by username         #+#    #+#              */
/*   Updated: 2026/12/18 11:14:31 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	clear_stacks(t_data *data)
{
	stack_clear(&data->a);
	stack_clear(&data->b);
}

static void	select_sorting_algo(t_data *data, double dis)
{
	if (dis > 0)
	{
		if (stack_size(data->a) <= 5)
			small_sort(data);
		else
			sort(data, dis);
	}
}

int	main(int argc, char **argv)
{
	t_data	data;
	double	dis;

	data = (t_data)
	{
		0
	};
	if (argc < 2)
	{
		ft_printf("Usage: ./push_swap [flags] numbers\n");
		return (0);
	}
	if (parsing(argv + 1, argc - 1, &data) == -1)
	{
		ft_printferr("Error\n");
		clear_stacks(&data);
		return (1);
	}
	dis = disorder(data.a);
	data.bench.op = 1;
	select_sorting_algo(&data, dis);
	if (data.config.bench == 1)
		print_bench(&data, dis);
	clear_stacks(&data);
	return (0);
}
