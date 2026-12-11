/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:02:59 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/11 14:23:42 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

static int	ft_digcount(long n, long *tens)
{
	int	count;

	*tens = 1;
	count = 1;
	while (n / (*tens * 10))
	{
		*tens *= 10;
		count++;
	}
	return (count);
}

int	ft_putunbr(unsigned int n)
{
	long	tens;
	int		digcount;

	digcount = ft_digcount(n, &tens);
	while (tens)
	{
		if (ft_putchar('0' + (n / tens) % 10) < 0)
			return (-1);
		tens /= 10;
	}
	return (digcount);
}

int	ft_hanunbr(va_list ap)
{
	unsigned int	unbr;

	unbr = va_arg(ap, unsigned int);
	return (ft_putunbr(unbr));
}
