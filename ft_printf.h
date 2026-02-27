/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbouchen <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 17:28:08 by nbouchen          #+#    #+#             */
/*   Updated: 2025/10/17 17:32:24 by nbouchen         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int		ft_putstr(char *str);
int		ft_putchar(char c);
int		ft_putnbr_hex(unsigned long n);
int		ft_putnbr_hexmaj(unsigned long n);
int		ft_putnbr(long n);
int		ft_printf(const char *str, ...);
int		ft_putptr(unsigned long ptr);
char	ft_send(char ap);
int		ft_print_format(char specifier, va_list ap);
int		ft_unsigned_putnbr(unsigned long n);

#endif
