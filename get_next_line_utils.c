/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:33:10 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/03 22:26:52 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int sl(char *buf);
char *stash(char *buf, int j);


char *process(int fd, char *buf)
{
	static int			i;
	int					j;
	static char			*content;
	static int			bytecount;
	char				*leftover;
	
	j = 0;
	bytecount += sl(buf);
	content = malloc(bytecount);
	while (buf[j] != '\n' && buf[j] != '\0')
	{
		content[i] = buf[j];
		i++;
		j++;
	}
	if (buf[j] == '\n' || buf[0] == '\n' || buf[0] == '\0')
	{
		leftover = stash(buf, j);
		return (content);
	}
	else
		return (get_next_line(fd));
}

char *stash(char *buf, int j)
{
	int 	i;
	char	*stash;

	i = 0;
	stash = malloc(sl(buf) - j + 1);
	while (j <= BUFFER_SIZE)
	{
		stash[i] = buf[j];
		i++;
		j++;
	}
	stash[i + 1] = '\n';
	return (stash);
}

int sl(char *buf)
{
	int	len;
	
	len = 0;
	while (buf[len])
		len++;
	return (len);
}

int clear_stash()