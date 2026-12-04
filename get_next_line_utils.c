/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:33:10 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/04 20:33:12 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int strlen(char *c)
{
	int	len;
	
	len = 0;
	while (c[len])
		len++;
	return (len);
}

char	*strjoin(const char *s1, const char *s2)
{
	size_t		i;
	size_t		j;
	char		*concs;

	i = 0;
	j = 0;
	concs = malloc(strlen(s1) + strlen(s2) + 1);
	if (concs == NULL)
		return (NULL);
	while (i < strlen(s1))
	{
		concs[i] = s1[i];
		i++;
	}
	while (j < strlen(s2))
	{
		concs[i + j] = s2[j];
		j++;
	}
	concs[i + j] = '\0';
	return (concs);
}

char	*strchr(const char *s, int c)
{
	int		i;
	char	itc;

	itc = (unsigned char)c;
	i = 0;
	while (!(s[i] == '\0'))
	{
		if (s[i] == itc)
			return ((char *)s + i);
		i++;
	}
	if (itc == '\0')
		return ((char *)s + i);
	return (NULL);
}
