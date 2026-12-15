/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:17:20 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/12 15:32:19 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_strategy(t_config *config)
{
	config->if_strategy = false;
	config->if_bench = false;
	config->strategy = 0;
	config->bench = 0;
}

static int	ft_strcmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static int	get_strategy(char *str)
{
	if (ft_strcmp("--adaptive", str) == 0)
		return (0);
	else if (ft_strcmp("--simple", str) == 0)
		return (1);
	else if (ft_strcmp("--medium", str) == 0)
		return (2);
	else if (ft_strcmp("--complex", str) == 0)
		return (3);
	else
		return (-1);
}

int	parse_flags(t_config *config, char **str, int size)
{
	int	i;
	int	strategy;

	init_strategy(config);
	i = 0;
	while (i < size && (str[i][0] == '-' && str[i][1] == '-'))
	{
		if (ft_strcmp("--bench", str[i]) == 0)
		{
			if (config->if_bench == true)
				return (-1);
			config->bench = 1;
			config->if_bench = true;
		}
		else
		{
			strategy = get_strategy(str[i]);
			if (strategy == -1 || config->if_strategy == true)
				return (-1);
			config->strategy = strategy;
			config->if_strategy = true;
		}
		i++;
	}
	return (i);
}
