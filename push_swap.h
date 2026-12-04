/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 11:01:16 by mbelarab          #+#    #+#             */
/*   Updated: 2026/12/03 23:15:06 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP
# define PUSH_SWAP

# include <stdlib.h>
# include <stdio.h>
# include <stdbool.h>

typedef struct s_config
{
	bool if_strategy;
	bool if_bench;
    int strategy;
    int bench;
} t_config;

char	*ft_strjoin(int size, char **strs, char *sep);
char	**ft_split(char const *s, char c);
int		ft_strlen(const char *str);
long	ft_atoi_safe(const char *nptr, int *number);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_valid(char *str);
int		check_nember(char **str, int size);
void	parsing(char **str, int size);
int		parse_flags(t_config *config, char **str, int size);
int		parse_nembers(char **str, int size, int start);

#endif