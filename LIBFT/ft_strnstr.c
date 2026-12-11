/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 11:04:26 by anabil            #+#    #+#             */
/*   Updated: 2026/10/29 09:18:39 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (needle[0] == '\0')
		return (&((char *) haystack)[i]);
	while (i < len && haystack[i])
	{
		j = 0;
		while (i + j < len && haystack[j + i] && haystack[i + j] == needle[j])
			j++;
		if (needle[j] == '\0')
			return (&((char *) haystack)[i]);
		i++;
	}
	return (NULL);
}
