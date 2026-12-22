/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 23:20:07 by username         #+#    #+#              */
/*   Updated: 2026/12/22 09:13:15 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_empty_argument(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] != ' ' && str[i] != '\t'
			&& str[i] != '\n' && str[i] != '\v'
			&& str[i] != '\f' && str[i] != '\r')
			return (0);
		i++;
	}
	return (-1);
}

int	parsing(char **str, int size, t_data *data)
{
	int	start_nbr;
	int	i;

	i = 0;
	while (i < size)
	{
		if (is_empty_argument(str[i]) == -1)
			return (-1);
		i++;
	}
	start_nbr = parse_flags(&data->config, str, size);
	if (start_nbr == -1)
		return (-1);
	if (parse_nembers(str + start_nbr, size - start_nbr, &data->a) == -1)
		return (-1);
	indexing(data->a);
	return (0);
}
