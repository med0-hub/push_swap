/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:23:05 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/17 13:18:01 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	total_ops(t_bench *bench)
{
	int	total;

	total = bench->sa + bench->sb + bench->ss
		+ bench->pa + bench->pb
		+ bench->ra + bench->rb + bench->rr
		+ bench->rra + bench->rrb + bench->rrr;
	return (total);
}

static void	print_ops(t_bench *bench)
{
	ft_printferr("[bench] ");
	ft_printferr("sa :  %d  ", bench->sa);
	ft_printferr("sb :  %d  ", bench->sb);
	ft_printferr("ss :  %d  ", bench->ss);
	ft_printferr("pa :  %d  ", bench->pa);
	ft_printferr("pb :  %d\n", bench->pb);
	ft_printferr("[bench] ");
	ft_printferr("ra :  %d  ", bench->ra);
	ft_printferr("rb :  %d  ", bench->rb);
	ft_printferr("rr :  %d  ", bench->rr);
	ft_printferr("rra :  %d  ", bench->rra);
	ft_printferr("rrb :  %d  ", bench->rrb);
	ft_printferr("rrr :  %d\n", bench->rrr);
}

void	print_bench(t_data *data, double disorder)
{
	int	size;

	size = stack_size(data->a);
	print_disorder(disorder);
	print_strategy(&data->config, disorder);
	ft_printferr("[bench] total_ops:  %d\n", total_ops(&data->bench));
	print_ops(&data->bench);
}
