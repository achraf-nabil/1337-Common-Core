/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:08:08 by anabil            #+#    #+#             */
/*   Updated: 2026/12/09 14:45:38 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	count;
	int	check;

	count = 0;
	if (!s)
		return (ft_putstr("(null)"));
	while (*s)
	{
		check = ft_putchar(*s);
		if (check == -1)
			return (-1);
		count += check;
		s++;
	}
	return (count);
}
