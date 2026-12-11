/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanhex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:29:12 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/11 16:18:51 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_digcount(unsigned long n, long *sixteens)
{
	int	count;

	*sixteens = 1;
	count = 1;
	while (n / *sixteens >= 16)
	{
		count++;
		*sixteens *= 16;
	}
	return (count);
}

int	ft_puthex(unsigned long n)
{
	long		sixteens;
	int			count;
	int			index;
	const char	hexdigits[16] = "0123456789abcdef";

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

int	ft_hanhex(va_list ap)
{
	unsigned int	n;

	n = va_arg(ap, unsigned int);
	return (ft_puthex(n));
}
