/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:51:04 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/10 12:35:25 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parsing(char **str, int size, t_data *data)
{
	int	start_nbr;

	*data = (t_data){0};
	start_nbr = parse_flags(&data->config, str, size);
	if (start_nbr == -1)
		return (-1);
	if (parse_nembers(str + start_nbr, size - start_nbr, &data->a) == -1)
		return (-1);
	indexing(data->a);
	return (0);
}
