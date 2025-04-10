/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ratanaka <ratanaka@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 14:17:01 by ratanaka          #+#    #+#             */
/*   Updated: 2025/04/06 14:36:37 by ratanaka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*get_the_rest(char	*line)
{
	int		linelen;
	int		restlen;
	char	*rest;

	linelen = 0;
	if (!line)
		return (NULL);
	while (line[linelen] != '\n' && line[linelen] != '\0')
		linelen ++;
	if (line[linelen] == '\n')
		linelen ++;
	restlen = ft_strlen(line) - linelen;
	if (restlen > 0)
	{
		rest = ft_substr(line, linelen, restlen);
		line[linelen] = '\0';
	}
	else
		rest = NULL;
	return (rest);
}

char	*rest_malloc(char *rest)
{
	rest = malloc(1 * sizeof(char));
	if (!rest)
		return (NULL);
	rest[0] = '\0';
	return (rest);
}

char	*get_the_line(int fd, char *buffer, char *rest)
{
	ssize_t	read_file;
	char	*temp;

	while (1)
	{
		read_file = read(fd, buffer, BUFFER_SIZE);
		if (read_file == -1)
			return (NULL);
		if (read_file == 0)
			break ;
		buffer[read_file] = '\0';
		if (!rest)
			rest = rest_malloc(rest);
		temp = rest;
		rest = ft_strjoin(temp, buffer);
		free (temp);
		temp = NULL;
		if (ft_strchr(buffer, '\n'))
			break ;
	}
	return (rest);
}

char	*get_next_line(int fd)
{
	char		*buffer;
	static char	*rest;
	char		*line;

	if (fd == -1 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = malloc(BUFFER_SIZE + 1 * sizeof(char));
	if (!buffer)
		return (NULL);
	line = get_the_line(fd, buffer, rest);
	free (buffer);
	buffer = NULL;
	if (!line)
	{
		free (rest);
		rest = NULL;
	}
	rest = get_the_rest(line);
	return (line);
}
