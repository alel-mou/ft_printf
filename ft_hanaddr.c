/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanaddr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:53:55 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 17:25:22 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putaddr(void	*addr)
{
	unsigned long	n;
	int				count;

	if (!addr)
	{
		ft_putstr("(nil)");
		return (5);
	}
	count = ft_putstr("0x");
	n = (unsigned long)addr;
	count += ft_puthex(n);
	return (count);
}

int	ft_hanaddr(va_list ap)
{
	void	*addr;

	addr = va_arg(ap, void *);
	return (ft_putaddr(addr));
}
