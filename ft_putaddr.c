/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:53:55 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 11:16:24 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putaddr(void	*addr)
{
	unsigned long	n;
	int				count;

	count = ft_putstr("0x");
	n = (unsigned long)addr; 
	count += ft_puthex(n);
	return (count);
}
