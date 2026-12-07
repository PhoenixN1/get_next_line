/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momellou <momellou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:44:40 by momellou          #+#    #+#             */
/*   Updated: 2026/12/01 12:27:48 by momellou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 20
# endif

char	*get_next_line(int fd);
size_t	ft_stc_strlen(char *s);
char	*ft_stc_strchr(char *s, int c);
char	*ft_stc_strdup(char *s);
char	*ft_substc_str(char *s, unsigned int start, size_t len);
char	*ft_stc_strjoin(char *s1, char *s2);
char	*read_file(int fd, char *stc_str);
char	*extract_line(char *stc_str);
char	*clean_stc_str(char *stc_str);
// int open(const char *pathname, int oflag,  mode_t mode );
#endif
