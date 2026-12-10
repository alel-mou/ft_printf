/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_unbr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:02:59 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 15:31:42 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunbr(unsigned int n)
{
	int	count;

	count = 0;
	if (0 <= n && n <= 9)
	{
		ft_putchar('0' + n);
		return (1);
	}
	count += 1 + ft_putnbr(n / 10);
	ft_putchar('0' + (n % 10));
	return (count);
}

int	ft_hanunbr(va_list ap)
{
	unsigned int	unbr;

	unbr = va_arg(ap, unsigned int);
	return (ft_putunbr(unbr));
}
