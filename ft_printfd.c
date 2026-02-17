/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfd.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 00:49:50 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:41:14 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <unistd.h>

int	ft_printfc(char c);

int	ft_printfd(long int number)
{
	int	count;

	count = 0;
	if (number < 0)
	{
		ft_printfc('-');
		number = -(number);
		count++;
	}
	if (number <= 9)
	{
		ft_printfc(number + '0');
		count++;
	}
	if (number > 9)
	{
		count += ft_printfd(number / 10);
		count += ft_printfd(number % 10);
	}
	return (count);
}
/*int main(void)
{
	printf("%d\n", 235);
	ft_printfd(234);
}*/