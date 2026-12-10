/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_hex_up.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:43:18 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 15:32:23 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_upper(unsigned long n)
{
	const char	*hexdigs = "0123456789ABCDEF";
	int			count;

	count = 0;
	if (0 <= n && n <= 15)
	{
		ft_putchar(hexdigs[n]);
		return (1);
	}
	count += 1 + ft_puthex_upper(n / 16);
	ft_putchar(hexdigs[n % 16]);
	return (count);
}

int	ft_hanhex_upper(va_list ap)
{
	unsigned int	n;

	n = va_arg(ap, unsigned int);
	return (ft_puthex_upper(n));
}
