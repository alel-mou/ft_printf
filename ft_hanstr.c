/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:03:54 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/12 12:01:26 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

long	ft_putstr(const char *s)
{
	long	i;

	i = 0;
	while (s[i])
	{
		if (ft_putchar(s[i]) < 0)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_hanstr(va_list ap)
{
	char	*s;
	long	bytes;

	s = va_arg(ap, char *);
	if (!s)
		return (ft_putstr("(null)"));
	bytes = ft_putstr(s);
	if (bytes > INT_MAX)
		return (-1);
	return (bytes);
}
