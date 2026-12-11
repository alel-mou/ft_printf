/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hannbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:48:05 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/11 14:09:46 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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

int	ft_putnbr(long n)
{
	long	an;
	long	tens;
	int		digcount;

	an = n;
	if (an < 0)
	{
		if (ft_putchar('-') < 0)
			return (-1);
		an = -an;
	}
	digcount = ft_digcount(an, &tens);
	while (tens)
	{
		if (ft_putchar('0' + (an / tens) % 10) < 0)
			return (-1);
		tens /= 10;
	}
	return ((n < 0) + digcount);
}

int	ft_hannbr(va_list ap)
{
	int	nbr;

	nbr = va_arg(ap, int);
	return (ft_putnbr(nbr));
}
