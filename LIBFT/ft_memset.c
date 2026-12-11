/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 16:32:09 by anabil            #+#    #+#             */
/*   Updated: 2026/11/05 14:16:49 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	size_t	i;
	char	*str;
	char	c2;

	i = 0;
	str = b;
	c2 = c;
	if (len == 0)
		return (b);
	while (i < len)
	{
		str[i] = c2;
		i++;
	}
	return (b);
}
