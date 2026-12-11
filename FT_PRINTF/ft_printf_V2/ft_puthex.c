/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:08:20 by anabil            #+#    #+#             */
/*   Updated: 2026/11/26 14:07:20 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long nb, char *base)
{
	int	count;
	int	check;

	count = 0;
	if (nb >= 16)
	{
		check = ft_puthex(nb / 16, base);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = ft_putchar(base[nb % 16]);
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}
