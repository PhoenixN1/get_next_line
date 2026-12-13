/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momellou <momellou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 02:34:27 by momellou          #+#    #+#             */
/*   Updated: 2026/12/13 13:44:54 by momellou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# ifndef FD_MAX
#  define FD_MAX 1048576
# endif

char	*get_next_line(int fd);
char	*read_loop(int fd, char *stash);
char	*extract_line(char *stash);
char	*clean_stash(char *stash);
size_t	ft_stc_strlen(char *s);
char	*ft_stc_strjoin(char *s1, char *s2);
char	*ft_stc_strchr(char *s, int c);

#endif
