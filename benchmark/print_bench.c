/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:23:05 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 18:24:45 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int total_ops(t_bench *bench)
{
	int	total;

	total = bench->sa + bench->sb + bench->ss
    + bench->pa + bench->pb
    + bench->ra + bench->rb + bench->rr
    + bench->rra + bench->rrb + bench->rrr;
	return (total);
}

void	print_ops(t_bench *bench)
{
	ft_printf("[bench] ");
	ft_printf("sa :  %d  ", bench->sa);
	ft_printf("sb :  %d  ", bench->sb);
	ft_printf("ss :  %d  ", bench->ss);
	ft_printf("pa :  %d  ", bench->pa);
	ft_printf("pb :  %d\n", bench->pb);
	ft_printf("[bench] ");
	ft_printf("ra :  %d  ", bench->ra);
	ft_printf("rb :  %d  ", bench->rb);
	ft_printf("rr :  %d  ", bench->rr);
	ft_printf("rra :  %d  ", bench->rra);
	ft_printf("rrb :  %d  ", bench->rrb);
	ft_printf("rrr :  %d\n", bench->rrr);
}

void	print_bench(t_data *data, double disorder)
{
	print_disorder(disorder);
	print_strategy(&data->config, disorder);
	ft_printf("[bench] total_ops:  %d\n", total_ops(&data->bench));
	print_ops(&data->bench);
}