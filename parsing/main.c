/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/11/30 14:31:30 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"
#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **av)
{
	int i = 1;
	char *str = ft_strjoin(ac, av, " ");
	char **sstr = ft_split(str, ' ');

	while (i < ac)
	{
		printf("%ld\n", ft_atoi(sstr[i]));
		free(sstr[i]);
		i++;
	}
	free(str);
}