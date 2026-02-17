/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfs.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 00:50:03 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:41:37 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <unistd.h>

int	ft_printfs(char *c)
{
	int	i;
	int	count;

	count = 0;
	if (c == NULL)
	{
		write(1, "(null)", 6);
		return (6);
	}
	i = 0;
	while (c[i])
	{
		write(1, &c[i], 1);
		i++;
	}
	count = i;
	return (count);
}
/*int main(void)
{
	printf("%s\n", "abacate");
	ft_printfs("abacaxi");
}*/
