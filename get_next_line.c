/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 18:02:30 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/04 20:53:39 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"



char *get_next_line(int fd)
{
    static char	*stash;
    char		*line;

    if (fd < 0 || BUFFER_SIZE <= 0)
        return (NULL);
    stash = fill_stash(fd, stash);   // reads + appends until '\n'
    if (!stash)
        return (NULL);
    line = extract_line(stash);      // copy up to and including '\n'
    stash = trim_stash(stash);       // shift remainder forward; free + NULL if empty
    return (line);
}

char	*prep_stash(char *stash, int fd)
{
    char    *buf;
    ssize_t ret;

    buf = malloc(BUFFER_SIZE + 1);
    if (!buf)
        return (free(stash), NULL);
    ret = 1;
    while (ret > 0 && !ft_strchr(stash, '\n'))
    {
        ret = read(fd, buf, BUFFER_SIZE);
        if (ret < 0)
            return (free(buf), free(stash), NULL);
        buf[ret] = '\0';
        stash = ft_strjoin(stash, buf);          // frees old stash, accepts NULL
        if (!stash)
            return (free(buf), NULL);
    }
    free(buf);
    return (stash);
}

char *extract_line(char *stash, char *line)
{
	while 
}

/*int main (void)
{
	int fd = open("test.txt",O_RDONLY);
	int i = 0;

	while (i != 2)
	{
		printf("%s", get_next_line(fd));
		i++;
	}
}
*/