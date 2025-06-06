/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zakel-kh <zakel-kh@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 04:28:42 by zakel-kh          #+#    #+#             */
/*   Updated: 2025/01/11 09:53:00 by zakel-kh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

static char	*search_func(char **str, char *buffer)
{
	*str = ft_strchr(buffer, '\n');
	return (*str);
}

static char	*line_func(int fd, char *temp, char *str, char *line)
{
	static char	*buffer;
	ssize_t		x;
	char		*tmp;

	tmp = NULL;
	while (1)
	{
		if ((buffer != NULL) && (search_func(&str, buffer)))
		{
			line = ft_strndup(buffer, str - buffer + 1);
			tmp = ft_strndup(str + 1, ft_strlen(str + 1));
			return (free(buffer), free(temp), (buffer = tmp), line);
		}
		x = read(fd, temp, (size_t)BUFFER_SIZE);
		if (x < 0)
			return (free(buffer), free(temp), free(tmp), NULL);
		if (x == 0)
		{
			tmp = buffer;
			return (free(temp), (buffer = NULL), tmp);
		}
		temp[x] = '\0';
		buffer = ft_strjoin(buffer, temp);
	}
}

char	*get_next_line(int fd)
{
	char	*temp;
	char	*str;
	char	*line;

	temp = NULL;
	str = NULL;
	line = NULL;
	if (fd < 0)
		return (NULL);
	temp = malloc(sizeof(char) * BUFFER_SIZE + 1);
	if (!temp)
		return (NULL);
	return (line_func(fd, temp, str, line));
}
