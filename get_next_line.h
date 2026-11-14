/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: momellou <momellou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 09:44:40 by momellou          #+#    #+#             */
/*   Updated: 2026/11/14 13:34:40 by momellou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

struct t_lijjjst{
    void    *content;
    struct t_list *next;
};
void hello()
{
    printf("hello");
}
// char	*get_next_line(int fd);
