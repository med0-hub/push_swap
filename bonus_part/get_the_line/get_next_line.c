/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yaait-sa <yaait-sa@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 06:24:45 by username          #+#    #+#             */
/*   Updated: 2026/11/12 12:04:50 by yaait-sa         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*read_buffeer(char *buffer, char *stash, int fd)
{
	int		bytes;
	char	*temp;

	buffer[0] = '\0';
	bytes = 1;
	while (bytes > 0 && !ft_strchr(buffer, '\n'))
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
		{
			free(stash);
			return (NULL);
		}
		buffer[bytes] = '\0';
		if (bytes == 0)
			break ;
		temp = ft_strjoin(stash, buffer);
		free(stash);
		if (!temp)
			return (NULL);
		stash = temp;
	}
	return (stash);
}

char	*gettheline(char **stash)
{
	char	*line;
	char	*temp;

	if ((*stash)[0] == '\0')
	{
		free(*stash);
		*stash = NULL;
		return (NULL);
	}
	line = extract_len(*stash);
	if (!line)
		return (NULL);
	temp = update_stash(*stash);
	if (ft_strchr(*stash, '\n') && !temp)
	{
		free(line);
		return (NULL);
	}
	free(*stash);
	*stash = temp;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*buffer;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!stash)
	{
		stash = malloc(1);
		if (!stash)
			return (NULL);
		stash[0] = '\0';
	}
	if (!ft_strchr(stash, '\n'))
	{
		buffer = malloc((size_t)BUFFER_SIZE + 1);
		if (!buffer)
			return (NULL);
		stash = read_buffeer(buffer, stash, fd);
		free(buffer);
		if (!stash)
			return (NULL);
	}
	line = gettheline(&stash);
	return (line);
}
