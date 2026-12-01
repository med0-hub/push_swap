/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbelarab <mbelarab@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 18:06:43 by mbelarab          #+#    #+#             */
/*   Updated: 2026/11/30 21:35:36 by mbelarab         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include <stdlib.h>

char	*ft_strjoin(int size, char **strs, char *sep);
char	**ft_split(char const *s, char c);
int		ft_strlen(const char *str);
long	ft_atoi(const char *nptr);
char	*ft_substr(char const *s, unsigned int start, size_t len);
int		is_valid(char *str);

#endif