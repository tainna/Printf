/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 00:49:57 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:41:24 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <limits.h>
#include <stdint.h>
#include <stdio.h>
#include <unistd.h>

int	ft_printfp(void *point)
{
	int				count;
	unsigned long	p;

	p = (unsigned long)point;
	if (point == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	count = 0;
	count += write(1, "0x", 2);
	count += ft_printfx(p);
	return (count);
}
// int main(void)
// {
//     int x = 2;

//     printf("%p\n", &x);
//     ft_printfp(&x);
// }