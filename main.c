/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ayel-mac <ayel-mac@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 21:35:19 by ayel-mac          #+#    #+#             */
/*   Updated: 2026/11/23 21:42:08 by ayel-mac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include "limits.h"

int	main(void)
{
	int		n = 42;
	char	*str = "1337";
	int		r1;
	int		r2;

	r1 = printf("A:%c | S:%s | P:%p | D:%d | I:%i | U:%u | X:%x | XX:%X | %% | MIN:%d | MAX:%d | UINT:%u | ZERO:%p | NULL:%s | EMPTY:%s | END\n",
		0, str, &n, INT_MIN, INT_MAX, UINT_MAX, 4294967295U, 3735928559U, INT_MIN, INT_MAX,
	UINT_MAX, (void *) 0, (char *) NULL, "");
	r2 = ft_printf("A:%c | S:%s | P:%p | D:%d | I:%i | U:%u | X:%x | XX:%X | %% | MIN:%d | MAX:%d | UINT:%u | ZERO:%p | NULL:%s | EMPTY:%s | END\n",
		0, str, &n, INT_MIN, INT_MAX, UINT_MAX,
	4294967295U, 3735928559U, INT_MIN, INT_MAX, UINT_MAX, (void *) 0, (char *) NULL, "");
	printf("\nREAL RETURN: %d\n", r1);
	printf("YOUR RETURN: %d\n", r2);
	ft_printf("100%k%\n");
	printf("100%k%\n");
	return (0);
}
