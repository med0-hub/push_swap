/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_disorder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:24:02 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 18:43:40 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_disorder(double disorder)
{
	double	rest_of_nbr;

	if (disorder == 0)
	{
		ft_printferr("[bench] disorder:  0.00%%\n");
		return ;
	}
	disorder = disorder * 100;
	ft_printferr("[bench] disorder:  %d", (int)disorder);
	ft_printferr(".");
	rest_of_nbr = disorder - (int)disorder;
	rest_of_nbr = rest_of_nbr * 100;
	ft_printferr("%d%%\n", (int)rest_of_nbr);
}
