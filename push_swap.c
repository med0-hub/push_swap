/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by username          #+#    #+#             */
/*   Updated: 2026/12/20 16:57:18 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

static void	clear_stacks(t_data *data)
{
	stack_clear(&data->a);
	stack_clear(&data->b);
}

int	main(int argc, char **argv)
{
	t_data	data;
	double	dis;

	data = (t_data){0};
	if (argc < 2)
		return (0);
	if (parsing(argv + 1, argc - 1, &data) == -1)
	{
		ft_printferr("Error\n");
		clear_stacks(&data);
		return (1);
	}
	ft_printf("%d\n\n\n", stack_size(data.a));
	dis = disorder(data.a);
	data.bench.op = 1;
	if (dis > 0)
		sort(&data, dis);
	if (data.config.bench == 1)
		print_bench(&data, dis);
	clear_stacks(&data);
	return (0);
}
