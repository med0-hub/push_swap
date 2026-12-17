/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:18:37 by username         #+#    #+#              */
/*   Updated: 2026/12/15 22:21:45 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

int	parse_nembers(char **str, int size, t_stack **stack)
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
		if (fill_data(stack, ptr_split[i]) == -1)
			return (free(ptr_split[i]), -1);
		free(ptr_split[i]);
		i++;
	}
	free(ptr_split);
	return (0);
}

int	parsing(char **str, int size, t_stack **stack_a)
{
	if (parse_nembers(str, size, stack_a) == -1)
		return (-1);
	return (0);
}
