/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 12:44:30 by anabil            #+#    #+#             */
/*   Updated: 2026/11/27 12:44:30 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int nb)
{
	unsigned int	count;
	int				check;

	count = 0;
	if (nb >= 10)
	{
		check = ft_putunsigned(nb / 10);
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
