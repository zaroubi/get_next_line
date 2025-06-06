/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/10 10:55:42 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/01/11 09:41:33 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strchr(char *s, int c)
{
	int			i;

	i = ft_strlen(s);
	if ((unsigned char)c == '\0')
		return (&s[i]);
	while (*s != '\0')
	{
		if (*s == (unsigned char)c)
			return ((char *)s);
		s++;
	}
	return (NULL);
}

char	*ft_memcpy(void *str, void *str2, size_t n)
{
	int	i;

	i = 0;
	while (n > 0)
	{
		((unsigned char *)str)[i] = ((unsigned char *)str2)[i];
		i++;
		n--;
	}
	return ((char *)str);
}

int	ft_strlen(char *str)
{
	int	x;

	x = 0;
	if (!str)
		return (0);
	while (str[x])
	{
		x++;
	}
	return (x);
}

char	*ft_strjoin(char *s1, char *s2)
{
	int		len1;
	int		len2;
	char	*p;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	p = malloc((len1 + len2 + 1) * sizeof(char));
	ft_memcpy(p, s1, len1);
	ft_memcpy(p + len1, s2, len2);
	p[len1 + len2] = '\0';
	free(s1);
	return (p);
}

char	*ft_strndup(const char *s, size_t n)
{
	size_t	i;
	char	*p;

	i = 0;
	p = (char *)malloc(sizeof(char) * (ft_strlen((char *)s) + 1));
	if (!p)
		return (NULL);
	while (n--)
	{
		p[i] = s[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
