/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/20 11:29:03 by anabil            #+#    #+#             */
/*   Updated: 2026/10/29 20:01:25 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	total;
	char	*joined;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	total = ft_strlen(s1) + ft_strlen(s2) + 1;
	joined = malloc (total);
	if (!joined)
		return (NULL);
	ft_strlcpy(joined, s1, total);
	ft_strlcat(joined, s2, total);
	return (joined);
}
