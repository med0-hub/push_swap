/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parsing.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 22:18:37 by username         #+#    #+#              */
/*   Updated: 2026/12/22 09:13:38 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "headers/push_swap_bonus.h"

static void	free_tokens(char **tokens)
{
	int	i;

	i = 0;
	while (tokens[i])
	{
		free(tokens[i]);
		i++;
	}
	free(tokens);
}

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

int	parse_nembers(char **str, int size, t_stack **stack)
{
	char	*ptr_join;
	char	**ptr_split;
	int		i;

	ptr_join = ft_strjoin(size, str, " ");
	if (!ptr_join)
		return (-1);
	ptr_split = ft_split(ptr_join, ' ');
	free(ptr_join);
	if (!ptr_split)
		return (-1);
	i = 0;
	while (ptr_split[i])
	{
		if (is_valid(ptr_split[i]) == 1)
			return (free_tokens(ptr_split), -1);
		if (fill_data(stack, ptr_split[i]) == -1)
			return (free_tokens(ptr_split), -1);
		i++;
	}
	free_tokens(ptr_split);
	return (0);
}

int	parsing(char **str, int size, t_stack **stack_a)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (is_empty_argument(str[i]) == -1)
			return (-1);
		i++;
	}
	if (parse_nembers(str, size, stack_a) == -1)
		return (-1);
	return (0);
}
