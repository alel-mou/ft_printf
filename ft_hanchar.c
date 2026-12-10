/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handle_char.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:01:51 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/10 15:31:22 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	if (c)
		return (1);
	return (0);
}

int	ft_hanchar(va_list ap)
{
	char	c;

	c = va_arg(ap, int);
	return (ft_putchar(c));
}
