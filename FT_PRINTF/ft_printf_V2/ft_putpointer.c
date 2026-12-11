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
	int				check;
	unsigned long	ptr;

	ptr = (unsigned long)p;
	count = 0;
	if (!p)
	{
		check = ft_putstr("(nil)");
		if (check == -1)
			return (-1);
		count += check;
		return (count);
	}
	check = ft_putstr("0x");
	if (check == -1)
		return (-1);
	count += check;
	check = ft_puthex(ptr, "0123456789abcdef");
	if (check == -1)
		return (-1);
	count += check;
	return (count);
}
