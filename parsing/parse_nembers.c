/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_nembers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 16:50:50 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/14 11:00:51 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
