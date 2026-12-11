/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanaddr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:53:55 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/11 15:46:34 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putaddr(void	*addr)
{
	unsigned long	n;
	int				count;

	if (!addr)
		return (ft_putstr("(nil)"));
	n = (unsigned long)addr;
	if (ft_putstr("0x") < 0)
		return (-1);
	count = ft_puthex(n);
	if (count < 0)
		return (-1);
	return (2 + count);
}

int	ft_hanaddr(va_list ap)
{
	void	*addr;

	addr = va_arg(ap, void *);
	return (ft_putaddr(addr));
}
