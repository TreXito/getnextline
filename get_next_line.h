/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 19:52:28 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/06 17:58:10 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H

#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 42
#endif 

char *get_next_line(int fd);
char	*prep_stash(int fd, char *stash);
char *extract_line(char *stash, char *line);
char *cut_stash(char *stash, char *line);

size_t		ft_strlen(char *c);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strchr(char *s, int c);


#endif
