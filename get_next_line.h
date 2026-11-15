/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momellou <momellou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:44:40 by momellou          #+#    #+#             */
/*   Updated: 2026/11/15 17:13:56 by momellou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <fcntl.h>
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 20
# endif

char	*get_next_line(int fd);
size_t	ft_strlen( char *s);
char	*ft_strchr( char *s, int c);
char	*ft_strdup( char *s);
char	*ft_substr(char  *s, unsigned int start, size_t len);
char	*ft_strjoin(char  *s1, char  *s2);
char    *read_file(int fd, char *stash);
char    *extract_line(char *stash);
char    *clean_stash(char *stash);

#endif
