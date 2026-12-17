/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:17:30 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/13 16:55:45 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort(t_data *data, double disorder)
{
	int	size;

	size = stack_size(data->a);
	if (size >= 2 && size <= 5)
	{
		small_sort(data);
		return ;
	}
	if (data->config.strategy == 0)
		adaptive_sort(data, disorder);
	else if (data->config.strategy == 1)
		simple_sort(data);
	else if (data->config.strategy == 2)
		medium_sort(data);
	else if (data->config.strategy == 3)
		complex_sort(data);
}
