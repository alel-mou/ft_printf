/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanhex_upper.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:43:18 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/11 15:01:08 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

static int	ft_digcount(unsigned int n, long *sixteens)
{
	int	count;

	*sixteens = 1;
	count = 1;
	while (n / (*sixteens * 16))
	{
		count++;
		*sixteens *= 16;
	}
	return (count);
}

int	ft_puthex_upper(unsigned int n)
{
	long		sixteens;
	int			count;
	int			index;
	const char	hexdigits[16] = "0123456789ABCDEF";

	count = ft_digcount(n, &sixteens);
	while (sixteens)
	{
		index = (n / sixteens) % 16;
		if (ft_putchar(hexdigits[index]) < 0)
			return (-1);
		sixteens /= 16;
	}
	return (count);
}

int	ft_hanhex_upper(va_list ap)
{
	unsigned int	n;

	n = va_arg(ap, unsigned int);
	return (ft_puthex_upper(n));
}
