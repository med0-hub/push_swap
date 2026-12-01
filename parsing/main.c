/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 15:06:46 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/01 11:28:38 by mbelarab         ###   ########.fr       */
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

	parsing(av + 1, ac - 1);
	return (0);
}