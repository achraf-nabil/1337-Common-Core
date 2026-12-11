/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 16:55:18 by anabil            #+#    #+#             */
/*   Updated: 2026/11/21 12:12:02 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	has_newline(const char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

char	*get_line(char *stash)
{
	size_t	len;
	char	*line;

	if (!stash)
		return (NULL);
	len = 0;
	while (stash[len] && stash[len] != '\n')
		len++;
	if (stash[len] == '\n')
		len++;
	line = ft_substr(stash, 0, len);
	if (!line)
		return (NULL);
	if (!*line)
	{
		free(line);
		return (NULL);
	}
	return (line);
}

char	*leftover_str(char *stash)
{
	size_t	leftover_len;
	size_t	start;
	char	*leftover_line;

	start = 0;
	if (!stash)
		return (NULL);
	while (stash[start] && stash[start] != '\n')
		start++;
	if (stash[start] == '\n')
		start++;
	leftover_len = 0;
	while (stash[start + leftover_len])
		leftover_len++;
	leftover_line = ft_substr(stash, start, leftover_len);
	if (!leftover_line)
		return (NULL);
	return (leftover_line);
}

char	*read_and_stash(int fd, char *buffer, char *stash, ssize_t *n)
{
	char	*old_stash;

	*n = read(fd, buffer, BUFFER_SIZE);
	if (*n == -1)
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	if (*n == 0)
		return (stash);
	buffer[*n] = '\0';
	old_stash = stash;
	stash = ft_strjoin(stash, buffer);
	if (!stash)
	{
		free(old_stash);
		stash = NULL;
		*n = -1;
		return (NULL);
	}
	free(old_stash);
	return (stash);
}

char	*get_next_line(int fd)
{
	char		*buffer;
	static char	*stash;
	char		*line;
	char		*old_stash;
	ssize_t		n;

	if (fd < 0 || BUFFER_SIZE <= 0 || BUFFER_SIZE > (SIZE_MAX - 1))
		return (NULL);
	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
		return (free(stash), stash = NULL, NULL);
	n = 1;
	while (!has_newline(stash) && n > 0)
		stash = read_and_stash(fd, buffer, stash, &n);
	free (buffer);
	old_stash = stash;
	line = get_line(stash);
	if (!line)
		return (free(stash), stash = NULL, NULL);
	stash = leftover_str(stash);
	if (!stash)
		return (free(line), free(old_stash), NULL);
	if (!*stash)
		return (free(old_stash), free(stash), stash = NULL, line);
	return (free(old_stash), line);
}
