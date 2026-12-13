/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:17:30 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:33:54 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort(t_data *data)
{
	if (data->config.strategy == 0)
		printf("adaptiv");
	else if (data->config.strategy == 1)
		simplesort(&data->a, &data->b, &data->bench);
	else if (data->config.strategy == 2)
		sortmedium(&data->a, &data->b, &data->bench);
	else if (data->config.strategy == 3)
		complex(&data->a, data->b, &data->bench);
}
