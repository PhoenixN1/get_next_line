/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momellou <momellou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:37:44 by momellou          #+#    #+#             */
/*   Updated: 2026/11/15 17:27:21 by momellou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_loop(int fd, char *stash, char *buffer)
{
	ssize_t	bytes;
	char	*temp;

	bytes = 1;
	while (bytes > 0 && !ft_strchr(stash, '\n'))
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
		{
			return (free(buffer), free(stash), NULL);
		}
		buffer[bytes] = '\0';
		if (bytes == 0)
            break ;
		temp = ft_strjoin(stash, buffer);
		if (!temp)
		{
			return (free(buffer), free(stash), NULL);
		}
		free(stash);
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
	{
		free (stash);
		return (NULL);
	}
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
	if (stash[i] == '\n')
		i++;
	line = ft_substr(stash, 0, i);
	return (line);
}

char	*clean_stash(char *stash)
{
	char	*new_stash;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
	{
		free (stash);
		return (NULL);
	}
	new_stash = malloc(sizeof(char) * (ft_strlen(stash) - i + 1));
	if (!new_stash)
		return (free(stash), NULL);
	i++;

	// printf("%s",stash);
	while (stash[i+j])
	{
		new_stash[j] = stash[i+j];
		j++;
	}

	new_stash[j] = '\0';
	free(stash);
	return (new_stash);
}

char *get_next_line(int fd)
{
    static char *stash;
    char        *line;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    if (!stash)
        stash = ft_strdup("");
    if (!stash)
        return (NULL);
    stash = read_file(fd, stash);
    if (!stash)
        return (NULL);
	if (!*stash)
		return (free(stash), stash = NULL, NULL);
    line = extract_line(stash);
    if (!line)
        return (free(stash), stash = NULL, NULL);
    stash = clean_stash(stash);
    return (line);
}
