/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alel-mou <alel-mou@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:19:57 by alel-mou          #+#    #+#             */
/*   Updated: 2026/12/09 19:45:08 by alel-mou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"


int	ft_printf(const char *s, ...)
{
	int 	i;
	int		n;
	int		count;
	char	*s_arg;
	va_list	ap;
	
	if (!s)
		return (-1);
	va_start(ap, s);
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == '%') 
		{
			if (s[i + 1] == 'c')
			{
				n = va_arg(ap, int);
				count += ft_putchar((char)n);
				i++;
			}
			else if (s[i + 1] == 's')
			{
				s_arg = va_arg(ap, char *);
				count += ft_putstr(s_arg);
				i++;
			}
			else
				return (-1);
		}
		else
			count += ft_putchar(s[i]);
		i++;
	}
	return (count);
}
