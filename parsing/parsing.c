/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:51:04 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/01 15:03:00 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parsing(char **str, int size)
{
	int		i;
	int		count;
	char	*ptr_join;
	char	**ptr_split;

	i = check_nember(str, size);
	if (i == -1)
	{
		printf("No nembers");
		return ;
	}
	ptr_join = ft_strjoin(size - i, str + i, " ");
	if (is_valid(ptr_join) == 1)
	{
		printf("error in nembers!");
		free(ptr_join);
		return ;
	}
	ptr_split = ft_split(ptr_join, ' ');
	free(ptr_join);
	count = 0;
	while (count < size - i)
	{
		printf("%ld\n", ft_atoi(ptr_split[count]));
		free(ptr_split[count]);
		count++;
	}
}
