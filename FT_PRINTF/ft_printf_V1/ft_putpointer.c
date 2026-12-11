/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putpointer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anabil <anabil@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:15:02 by anabil            #+#    #+#             */
/*   Updated: 2026/11/27 11:15:02 by anabil           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putpointer(void *p)
{
	int				count;
	unsigned long	ptr;

	ptr = (unsigned long)p;
	count = 0;
	if (!p)
	{
		count += write(1, "(nil)", 5);
		return (count);
	}
	write(1, "0x", 2);
	count += 2;
	if (ptr >= 16)
		count += ft_puthex(ptr, 'x');
	else
		count += ft_putchar("0123456789abcdef"[ptr % 16]);
	return (count);
}
