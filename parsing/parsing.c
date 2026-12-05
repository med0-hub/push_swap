/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:51:04 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/05 10:38:44 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parsing(char **str, int size, t_data *data)
{
	int	start_nbr;
	int	i;

	start_nbr = parse_flags(&data->config, str, size);
	if (start_nbr == -1)
		return (-1);
	i = parse_nembers(str + start_nbr, size - start_nbr, start_nbr);
	if (i == -1)
		return (-1);
}
