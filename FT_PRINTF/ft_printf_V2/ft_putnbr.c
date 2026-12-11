/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:09:11 by anabil            #+#    #+#             */
/*   Updated: 2026/12/09 14:46:14 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(long nb)
{
	int	count;
	int	check;

	count = 0;
	if (nb < 0)
	{
		check = ft_putchar('-');
		if (check == -1)
			return (-1);
		count += check;
		nb = -nb;
	}
	if (nb >= 10)
	{
		check = ft_putnbr(nb / 10);
		if (check == -1)
			return (-1);
		count += check;
	}
	check = ft_putchar("0123456789"[nb % 10]);
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}
