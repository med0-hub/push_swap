/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:47:02 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 18:16:59 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_data *data, double disorder)
{
	if (disorder < 0.2)
		simple_sort(data);
	else if (disorder >= 0.2 && disorder < 0.5)
		medium_sort(data);
	else
		complex_sort(data);
}
