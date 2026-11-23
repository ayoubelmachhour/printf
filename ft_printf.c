/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ayel-mac <ayel-mac@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/15 10:56:10 by ayel-mac         #+#    #+#              */
/*   Updated: 2026/11/23 16:13:51 by ayel-mac        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		i;
	int		no;

	va_start(args, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
			no = ft_format(format[++i], args);
		else
			no = ft_putchar(format[i]);
		if (no == -1)
		{
			va_end(args);
			return (-1);
		}
		count += no;
		i++;
	}
	va_end(args);
	return (count);
}
