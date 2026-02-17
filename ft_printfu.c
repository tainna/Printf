/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfu.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 16:50:18 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:44:15 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printfu(unsigned int number)
{
	int	count;

	count = 0;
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
