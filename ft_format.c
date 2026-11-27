/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 22:55:58 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/11/24 18:58:57 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(char c, va_list args)
{
	int	no;

	if (c == 'c')
		return (ft_putchar(va_arg(args, int)));
	if (c == 's')
		return (ft_putstr(va_arg(args, char *)));
	if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(args, int)));
	if (c == 'x' || c == 'X')
		return (ft_puthex(va_arg(args, unsigned long), c));
	if (c == 'p')
		return (ft_putptr(va_arg(args, void *)));
	if (c == 'u')
		return (ft_putunsigned(va_arg(args, unsigned int)));
	if (c == '%')
		return (ft_putchar('%'));
	no = ft_putchar('%');
	if (no == -1)
		return (-1);
	if (ft_putchar(c) == -1)
		return (-1);
	return (2);
}
