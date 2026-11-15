/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momellou <momellou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:37:44 by momellou          #+#    #+#             */
/*   Updated: 2026/11/15 13:30:03 by momellou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_loop(int fd, char *stash, char *buffer)
{
	ssize_t	bytes;
	char	*temp;

	bytes = 1;
	while (bytes > 0 && ft_strchr(stash) == 0)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
			return (free(buffer), free(stash), NULL);
		buffer[bytes] = '\0';
		temp = ft_strjoin(stash, buffer);
		if (!temp)
			return (free(buffer), free(stash), NULL);
		free(stash);
		free(buffer);
		stash = temp;
	}
	free(buffer);
	return (stash);
}

char	*read_file(int fd, char *stash)
{
	char	*buffer;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
		return (free(stash), NULL);
	stash = read_loop(fd, stash, buffer);
	return (stash);
}

char	*extract_line(char *stash)
{
	char	*line;
	size_t	i;

	i = 0;
	if (stash == 0)
		return (NULL);
	while (stash[i] != '\n' && stash[i])
		i++;
	if(stash[i] == '\n')
		i++;
	line = ft_substr(stash, 0, i);
	return (line);
}
