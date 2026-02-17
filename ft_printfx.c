/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfx.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 16:50:26 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:41:46 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <unistd.h>

int	ft_printfx(unsigned long n)
{
	char	*hex;
	int		count;

	hex = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += ft_printfx(n / 16);
	count += ft_printfc(hex[n % 16]);
	return (count);
}
// int main(void)
// {
//     int i = printf("%x",24);
//     printf("%x\n", 24);
//     int j = ft_printfx(24);
//     printf("\n%d\n%d\n", i, j);
// }
