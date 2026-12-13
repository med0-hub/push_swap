/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   select_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:49:41 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 15:54:57 by mbelarab         ###   ########.fr       */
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
