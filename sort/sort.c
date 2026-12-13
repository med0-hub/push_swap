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

void	sort(t_data *data, double dis)
{
	if (data->config.strategy == 0)
		adaptive(&data->a, &data->b, &data->bench, dis);
	else if (data->config.strategy == 1)
		simplesort(&data->a, &data->b, &data->bench);
	else if (data->config.strategy == 2)
		sortmedium(&data->a, &data->b, &data->bench);
	else if (data->config.strategy == 3)
		complex(&data->a, data->b, &data->bench);
}
