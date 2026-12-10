/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_nbr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 19:48:05 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 15:31:33 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	nu;
	int		count;

	nu = n;
	count = 0;
	if (nu < 0)
	{
		nu = -nu;
		ft_putchar('-');
		count++;
	}
	if (0 <= nu && nu <= 9)
	{
		ft_putchar('0' + nu);
		return (count + 1);
	}
	count += 1 + ft_putnbr(nu / 10);
	ft_putchar('0' + (nu % 10));
	return (count);
}

int	ft_hannbr(va_list ap)
{
	int	nbr;

	nbr = va_arg(ap, int);
	return (ft_putnbr(nbr));
}
