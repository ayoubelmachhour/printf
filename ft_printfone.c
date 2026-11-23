/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 10:45:19 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/11/23 21:47:09 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *s)
{
	int	i;

	if (!s)
		return (write(1, "(null)", 6));
	i = 0;
	while (s[i])
	{
		if (write(1, &s[i], 1) == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	long	nb;
	int		count;
	int		no;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		nb *= -1;
		no = write(1, "-", 1);
		if (no == -1)
			return (-1);
		count += no;
	}
	if (nb >= 10)
	{
		no = ft_putnbr(nb / 10);
		if (no == -1)
			return (-1);
		count += no;
	}
	no = ft_putchar((nb % 10) + '0');
	if (no == -1)
		return (-1);
	return (count + no);
}

int	ft_putunsigned(unsigned int n)
{
	char	c;
	int		count;
	int		no;

	count = 0;
	if (n >= 10)
	{
		no = ft_putunsigned(n / 10);
		if (no == -1)
		{
			return (-1);
		}
		count += no;
	}
	c = (n % 10) + '0';
	no = write(1, &c, 1);
	if (no == -1)
	{
		return (-1);
	}
	count += no;
	return (count);
}
