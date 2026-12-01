/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:17:20 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/01 16:03:46 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strncmp(const char *s1, const char *s2)
{
	size_t	i;

	i = 0;
	while (s1[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

void parse_flags(t_config *config, char **str, int size)
{
	int	i;
	int	count;
	int	s;
	int	b;

	i = check_nember(str, size);
	if (i == -1)
	{
		printf("No nembers\n");
		return ;
	}else if (i == 0)
	{
		config->strategy = 0;
		return ;
	}
	
	count = 0;
	s = 0;
	b = 0;
	while (count < i)
	{
		if (ft_strncmp("--simple", str[i]))
		{
			config->strategy = 1;
			s++;
		}
		else if (ft_strncmp("--medium", str[i]))
		{
			config->strategy = 2;
			s++;
		}
		else if (ft_strncmp("--complex", str[i]))
		{
			config->strategy = 3;
			s++;
		}
		else if (ft_strncmp("--adaptive", str[i]))
		{
			config->strategy = 0;
			s++;
		}
		else if (ft_strncmp("--bench", str[i]))
		{
			config->bench = 1;
			b++;
		}
		count++;
	}
	if (b > 1 || s > 1)
		printf("error of flags");
}
