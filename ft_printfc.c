/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfc.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 17:48:06 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:41:09 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdio.h>
#include <unistd.h>

int	ft_printfc(char c)
{
	write(1, &c, 1);
	return (1);
}
// int main(void)
// {
// 	char c = 'a';
// 	ft_printfc(c);
// 	printf("%s",&c);
// }
