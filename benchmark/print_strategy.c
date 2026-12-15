/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_strategy.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:25:19 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 18:19:04 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	select_algo(double disorder)
{
	if (disorder < 0.2)
		return (1);
	else if (disorder >= 0.2 && disorder < 0.5)
		return (2);
	else
		return (3);
}

static void	print_adaptive(double disorder)
{
	int	select;

	ft_printferr("Adaptive / ");
	select = select_algo(disorder);
	if (select == 1)
		ft_printferr("O(n^2)\n");
	else if (select == 2)
		ft_printferr("O(n√n)\n");
	else
		ft_printferr("O(n log n)\n");
}

void	print_strategy(t_config *config, double disorder)
{
	ft_printferr("[bench] strategy:  ");
	if (config->strategy == 0)
		print_adaptive(disorder);
	else if (config->strategy == 1)
		ft_printferr("Simple / O(n^2)\n");
	else if (config->strategy == 2)
		ft_printferr("Medium / O(n√n)\n");
	else if (config->strategy == 3)
		ft_printferr("Complex / O(n log n)\n");
}
