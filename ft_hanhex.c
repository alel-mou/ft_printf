/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanhex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:29:12 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 17:25:45 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n)
{
	const char	*hexdigs = "0123456789abcdef";
	int			count;

	count = 0;
	if (0 <= n && n <= 15)
	{
		ft_putchar(hexdigs[n]);
		return (1);
	}
	count += 1 + ft_puthex(n / 16);
	ft_putchar(hexdigs[n % 16]);
	return (count);
}

int	ft_hanhex(va_list ap)
{
	unsigned int	n;

	n = va_arg(ap, unsigned int);
	return (ft_puthex(n));
}
