/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 17:39:52 by anabil            #+#    #+#             */
/*   Updated: 2026/11/01 11:55:48 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(const char *s, char c)
{
	int	count;

	count = 0;
	while (*s)
	{
		while (*s && *s == c)
			s++;
		if (*s)
			count++;
		while (*s && *s != c)
			s++;
	}
	return (count);
}

static	char	*cpy_word(const char *s, char c)
{
	char	*dest;
	int		len;
	int		i;

	len = 0;
	i = 0;
	while (s[len] && s[len] != c)
		len++;
	dest = malloc(len + 1);
	if (!dest)
		return (NULL);
	while (i < len)
	{
		dest[i] = s[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

static char	**free_mal_alloc(int i, char **list)
{
	while (i > 0)
		free(list[--i]);
	free(list);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	char	**list;
	int		count;
	int		i;

	if (s == NULL)
		return (NULL);
	i = 0;
	count = count_words(s, c);
	list = malloc(sizeof(char *) * (count + 1));
	if (!list)
		return (NULL);
	while (i < count)
	{
		while (*s && *s == c)
			s++;
		list[i] = cpy_word(s, c);
		if (!list[i])
			return (free_mal_alloc(i, list));
		i++;
		while (*s && *s != c)
			s++;
	}
	list[i] = NULL;
	return (list);
}
