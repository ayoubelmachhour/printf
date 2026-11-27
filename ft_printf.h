/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: ayel-mac <ayel-mac@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/15 10:52:03 by ayel-mac         #+#    #+#              */
/*   Updated: 2026/11/27 14:02:17 by ayel-mac        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdarg.h>

int	ft_format(char c, va_list args);
int	ft_printf(const char *format, ...);
int	ft_putptr(void *ptr);
int	ft_putnbr(int n);
int	ft_putstr(char *s);
int	ft_putchar(char c);
int	ft_puthex(unsigned long n, char format);
int	ft_puthex_ptr(unsigned long n);
int	ft_putunsigned(unsigned int n);

#endif
