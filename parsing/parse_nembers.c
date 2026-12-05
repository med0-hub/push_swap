/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_nembers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:50:50 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/05 11:55:12 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_nembers(char **str, int size, int start, t_node **stack)
{
	char	*ptr_join;
	char	**ptr_split;
	int		i;

	ptr_join = ft_strjoin(size, str, " ");
	if (!ptr_join)
		return (-1);
	ptr_split = ft_split(ptr_join, ' ');
	if (!ptr_split)
	{
		free(ptr_join);
		return (-1);
	}
	i = 0;
	while (i < size)
	{
		if (is_valid(ptr_split[i]) == 1)
			return (-1);
		if (fill_data(stack, ptr_split[i]) == 1)
			return (free(ptr_split[i]), -1);
		free(ptr_split[i]);
		i++;
	}
	return (0);
}
