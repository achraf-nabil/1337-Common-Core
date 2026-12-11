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

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_puthex(unsigned long nb, char *base);
int	ft_putnbr(long nb);
int	ft_putunsigned(unsigned int nb);
int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_putpointer(void *p);
int	ft_printf(const char *format, ...);
int	ft_parse(va_list args, char c);

#endif