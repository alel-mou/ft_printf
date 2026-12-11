/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hanstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 17:03:54 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/11 15:43:10 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(const char *s)
{
	int	i;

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

	s = va_arg(ap, char *);
	if (!s)
		return (ft_putstr("(null)"));
	return (ft_putstr(s));
}
