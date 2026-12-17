/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaait-sa <yaait-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 06:24:53 by username          #+#    #+#             */
/*   Updated: 2026/11/09 17:27:16 by yaait-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "headers/get_next_line.h"

char	*ft_strchr(char *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (&s[i]);
		i++;
	}
	return (NULL);
}

size_t	gnl_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*gnl_strjoin(char *stash, char *buffer)
{
	char	*str;
	size_t	i;
	size_t	j;

	i = gnl_strlen(stash);
	j = gnl_strlen(buffer);
	str = malloc(i + j + 1);
	if (!str)
		return (NULL);
	i = 0;
	while (stash[i])
	{
		str[i] = stash[i];
		i++;
	}
	j = 0;
	while (buffer[j])
	{
		str[i + j] = buffer[j];
		j++;
	}
	str[i + j] = '\0';
	return (str);
}

char	*extract_len(char *stash)
{
	char	*newline;
	char	*line;
	size_t	len;
	size_t	i;

	i = 0;
	newline = ft_strchr(stash, '\n');
	if (newline)
		len = newline - stash + 1;
	else
		len = gnl_strlen(stash);
	line = malloc(len + 1);
	if (!line)
		return (NULL);
	while (i < len)
	{
		line[i] = stash[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

char	*update_stash(char *stash)
{
	char	*new_stash;
	char	*newline;
	size_t	i;

	newline = ft_strchr(stash, '\n');
	if (!newline)
		return (NULL);
	newline++;
	i = gnl_strlen(newline);
	new_stash = malloc(i + 1);
	if (!new_stash)
		return (NULL);
	i = 0;
	while (newline[i])
	{
		new_stash[i] = newline[i];
		i++;
	}
	new_stash[i] = '\0';
	return (new_stash);
}
