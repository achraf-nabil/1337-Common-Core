/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/19 20:40:33 by anabil            #+#    #+#             */
/*   Updated: 2026/11/05 16:10:37 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	size_t	src_len;
	char	*dest;

	src_len = ft_strlen(s1);
	dest = malloc(src_len + 1);
	if (!dest)
		return (NULL);
	ft_strlcpy(dest, s1, src_len + 1);
	return (dest);
}
