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

int	ft_puthex(unsigned long nb, char flag)
{
	int	count;

	count = 0;
	if (nb == 0)
	{
		count += ft_putchar('0');
		return (count);
	}
	if (nb >= 16)
		count += ft_puthex(nb / 16, flag);
	if (flag == 'x')
		count += ft_putchar("0123456789abcdef"[nb % 16]);
	if (flag == 'X')
		count += ft_putchar("0123456789ABCDEF"[nb % 16]);
	return (count);
}
