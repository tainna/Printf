/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:27:33 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:53:44 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>

static int	ft_printf_type(char type, va_list ap)
{
	int	count;

	count = 0;
	if (type == 'c')
		count += ft_printfc(va_arg(ap, int));
	else if (type == 'd')
		count += ft_printfd(va_arg(ap, int));
	else if (type == 'i')
		count += ft_printfd(va_arg(ap, int));
	else if (type == 'p')
		count += ft_printfp(va_arg(ap, void *));
	else if (type == 's')
		count += ft_printfs(va_arg(ap, char *));
	else if (type == 'u')
		count += ft_printfu(va_arg(ap, unsigned int));
	else if (type == 'x')
		count += ft_printfx(va_arg(ap, unsigned int));
	else if (type == 'X')
		count += ft_printfxx(va_arg(ap, unsigned int));
	else if (type == '%')
		count += write(1, "%", 1);
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	int		i;
	va_list	s;

	va_start(s, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%' && format[i + 1])
		{
			count += ft_printf_type(format[i + 1], s);
			i++;
		}
		else
			count += write(1, &format[i], 1);
		i++;
	}
	va_end(s);
	return (count);
}
