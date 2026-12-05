/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ppodobri <ppodobri@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 12:33:10 by ppodobri          #+#    #+#             */
/*   Updated: 2026/12/05 16:22:35 by ppodobri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int ft_strlen(char *c)
{
	int	len;
	
	len = 0;
	while (c[len])
		len++;
	return (len);
}

char	*ft_strjoin(char *s1, char *s2)
{
	size_t		i;
	size_t		j;
	char		*concs;

	i = 0;
	j = 0;
	concs = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (concs == NULL)
		return (NULL);
	while (i < ft_strlen(s1))
	{
		concs[i] = s1[i];
		i++;
	}
	while (j < ft_strlen(s2))
	{
		concs[i + j] = s2[j];
		j++;
	}
	concs[i + j] = '\0';
	return (concs);
}

char	*ft_strchr(char *s, int c)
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
