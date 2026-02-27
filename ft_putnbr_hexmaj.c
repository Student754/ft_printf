/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hexmaj.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbouchen <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 08:04:38 by nbouchen          #+#    #+#             */
/*   Updated: 2025/10/18 08:07:29 by nbouchen         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hexmaj(unsigned long n)
{
	const char	*base;
	int			count;

	count = 0;
	base = "0123456789ABCDEF";
	if (n > 15)
		count += ft_putnbr_hexmaj(n / 16);
	ft_putchar(base[n % 16]);
	count++;
	return (count);
}
//
//int main ()
//{
//	ft_putnbr_HEX(15);
//	ft_putchar('\n');
//}
