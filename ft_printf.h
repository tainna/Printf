/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: taalmeid <taalmeid@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 20:50:38 by taalmeid          #+#    #+#             */
/*   Updated: 2025/10/22 20:52:52 by taalmeid         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_printfa(char c);
int	ft_printfc(char c);
int	ft_printfd(long int number);
int	ft_printfi(int i);
int	ft_printfp(void *point);
int	ft_printfs(char *c);
int	ft_printfu(unsigned int i);
int	ft_printfx(unsigned long n);
int	ft_printfxx(unsigned int n);

#endif
