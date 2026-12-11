/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:19:57 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/11 14:42:01 by alel-mou         ###   ########.fr       */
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

int	ft_printf(const char *s, ...)
{
	va_list	ap;
	int		i;
	int		counter;
	int		bytes;

	va_start(ap, s);
	counter = 0;
	i = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			bytes = ft_apply(s[i + 1], ap);
			if (bytes == -1)
				return (-1);
			counter += bytes;
			i++;
		}
		else
			counter += ft_putchar(s[i]);
		i++;
	}
	return (counter);
}

int	main()
{
	int v = ft_puthex(16);
	printf("\ndigits : %d\n", v);
	return (0);
}