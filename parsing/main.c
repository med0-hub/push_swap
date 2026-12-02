/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/02 14:10:32 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

int main(int ac, char **av)
{
	// int i = 0;
	// char *str = ft_strjoin(ac - 1, av + 1, " ");
	// printf("Joined string: [%s]\n", str);
	// if (is_valid(str) == 1)
	// {
	// 	printf("error!");
	// 	return (1);
	// }
		
	// char **sstr = ft_split(str, ' ');

	// while (i < ac - 1)
	// {
	// 	printf("%ld\n", ft_atoi(sstr[i]));
	// 	free(sstr[i]);
	// 	i++;
	// }
	// free(str);
	t_config config;
	//parsing(av + 1, ac - 1);
	
	int i = parse_flags(&config, av + 1, ac - 1);
	if (i == -1)
		printf("error");
	else if (config.strategy == 1)
		printf("simple");
	else if (config.strategy == 2)
		printf("medium");
	else if (config.strategy == 3)
		printf("complex");
	else if (config.strategy == 0)
		printf("adptive");
	if (config.bench == 1)
		printf("bench");
	printf("\n%d", i);
	return (0);
}