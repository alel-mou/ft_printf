/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunbr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 20:02:59 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 09:50:36 by alel-mou         ###   ########.fr       */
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
