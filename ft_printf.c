/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:19:57 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/12 11:30:41 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_apply(char spec, va_list ap)
{
	const t_handler	hands[8] = {
	{'c', ft_hanchar}, {'s', ft_hanstr}, {'p', ft_hanaddr},
	{'d', ft_hannbr}, {'i', ft_hannbr}, {'u', ft_hanunbr},
	{'x', ft_hanhex}, {'X', ft_hanhex_upper}
	};
	int				i;

	if (spec == '%')
		return (ft_putchar('%'));
	i = 0;
	while (i < 8)
	{
		if (spec == hands[i].spec)
			return (hands[i].handle(ap));
		i++;
	}
	return (-1);
}

static long	ft_process(const char *s, va_list ap)
{
	long	count;
	int		bytes;

	count = 0;
	while (*s)
	{
		if (*s == '%')
		{
			bytes = ft_apply(*++s, ap);
			if (bytes < 0)
				return (-1);
			count += bytes;
		}
		else if (ft_putchar(*s) < 0)
			return (-1);
		else
			count++;
		s++;
	}
	return (count);
}

int	ft_printf(const char *s, ...)
{
	va_list	ap;
	long	count;

	if (!s)
		return (-1);
	va_start(ap, s);
	count = ft_process(s, ap);
	va_end(ap);
	if (count < 0 || count > INT_MAX)
		return (-1);
	return (count);
}
