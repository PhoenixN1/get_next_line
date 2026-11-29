/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momellou <momellou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 21:37:44 by momellou          #+#    #+#             */
/*   Updated: 2026/11/29 02:43:42 by momellou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*read_loop(int fd, char *stc_str, char *buffer)
{
	ssize_t	bytes;
	char	*temp;

	bytes = 1;
	while (bytes > 0 && !ft_stc_strchr(stc_str, '\n'))
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
			return (free(buffer), NULL);
		buffer[bytes] = '\0';
		if (bytes == 0)
			break ;
		temp = ft_stc_strjoin(stc_str, buffer);
		if (!temp)
			return (free(buffer), NULL);
		free(stc_str);
		stc_str = temp;
	}
	free(buffer);
	return (stc_str);
}

char	*read_file(int fd, char *stc_str)
{
	char	*buffer;

	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
	{
		free(stc_str);
		return (NULL);
	}
	stc_str = read_loop(fd, stc_str, buffer);
	return (stc_str);
}

char	*extract_line(char *stc_str)
{
	char	*line;
	size_t	i;

	i = 0;
	if (stc_str == 0)
		return (NULL);
	while (stc_str[i] != '\n' && stc_str[i])
		i++;
	if (stc_str[i] == '\n')
		i++;
	line = ft_substc_str(stc_str, 0, i);
	return (line);
}

char	*clean_stc_str(char *stc_str)
{
	char	*new_stc_str;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (stc_str[i] && stc_str[i] != '\n')
		i++;
	if (!stc_str[i])
	{
		free(stc_str);
		return (NULL);
	}
	new_stc_str = malloc(sizeof(char) * (ft_stc_strlen(stc_str) - i + 1));
	if (!new_stc_str)
		return (free(stc_str), NULL);
	i++;
	while (stc_str[i + j])
	{
		new_stc_str[j] = stc_str[i + j];
		j++;
	}
	new_stc_str[j] = '\0';
	free(stc_str);
	return (new_stc_str);
}

char	*get_next_line(int fd)
{
	static char	*stc_str;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!stc_str)
		stc_str = ft_stc_strdup("");
	if (!stc_str)
		return (NULL);
	stc_str = read_file(fd, stc_str);
	if (!stc_str)
		return (NULL);
	if (!*stc_str)
		return (free(stc_str), stc_str = NULL, NULL);
	line = extract_line(stc_str);
	if (!line)
		return (free(stc_str), stc_str = NULL, NULL);
	stc_str = clean_stc_str(stc_str);
	return (line);
}

// static char	*read_file(int fd, char *stc_str)
// {
// 	ssize_t	bytes;
// 	char	*buffer;
// 	char	*temp;

// 	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
// 	if (!buffer)
// 		return (free(stc_str), NULL);
// 	bytes = 1;
// 	while (bytes > 0 && !ft_stc_strchr(stc_str, '\n'))
// 	{
// 		bytes = read(fd, buffer, BUFFER_SIZE);
// 		if (bytes < 0)
// 			return (free(buffer), free(stc_str), NULL);
// 		buffer[bytes] = '\0';
// 		if (bytes == 0)
// 			break ;
// 		temp = ft_stc_strjoin(stc_str, buffer);
// 		if (!temp)
// 			return (free(buffer), free(stc_str), NULL);
// 		free(stc_str);
// 		stc_str = temp;
// 	}
// 	free(buffer);
// 	return (stc_str);
// }