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

int	select_algo(double desorder)
{
	if (desorder < 0.2)
		return (1);
	else if (desorder >= 0.2 && desorder < 0.5)
		return (2);
	else
		return (3);
}

void	print_adaptive(double disorder)
{
	int	select;

	ft_printf("Adaptive / ");
	select = select_algo(disorder);
	if (select == 1)
		ft_printf("O(n^2)\n");
	else if (select == 2)
		ft_printf("O(n√n)\n");
	else
		ft_printf("O(n log n)\n");
}

void	print_strategy(t_config	*config, double disorder)
{
	ft_printf("[bench] strategy:  ");
	if (config->strategy == 0)
		print_adaptive(disorder);
	else if (config->strategy == 1)
		ft_printf("Simple / O(n^2)\n");
	else if (config->strategy == 2)
		ft_printf("Medium / O(n√n)\n");
	else if (config->strategy == 3)
		ft_printf("Complex / O(n log n)\n");
}