/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printftwo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 22:58:26 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/11/24 18:58:32 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, char format)
{
	char	c;
	char	*base;
	int		count;
	int		no;

	count = 0;
	if (format == 'x')
	{
		base = "0123456789abcdef";
	}
	else
		base = "0123456789ABCDEF";
	if (n >= 16)
	{
		no = ft_puthex(n / 16, format);
		if (no == -1)
			return (-1);
		count += no;
	}
	c = base[n % 16];
	no = write(1, &c, 1);
	if (no == -1)
		return (-1);
	count += no;
	return (count);
}

int	ft_puthex_ptr(unsigned long n)
{
	char	c;
	char	*base;
	int		count;
	int		no;

	count = 0;
	base = "0123456789abcdef";
	if (n >= 16)
	{
		no = ft_puthex_ptr(n / 16);
		if (no == -1)
		{
			return (-1);
		}
		count += no;
	}
	c = base[n % 16];
	no = write(1, &c, 1);
	if (no == -1)
	{
		return (-1);
	}
	count += no;
	return (count);
}

int	ft_putptr(void *ptr)
{
	int	count;
	int	no;

	count = 0;
	if (!ptr)
	{
		return (write(1, "(nil)", 5));
	}
	no = write(1, "0x", 2);
	if (no == -1)
	{
		return (-1);
	}
	count += no;
	no = ft_puthex_ptr((unsigned long) ptr);
	if (no == -1)
	{
		return (-1);
	}
	count += no;
	return (count);
}
