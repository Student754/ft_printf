/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbouchen <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 16:45:46 by nbouchen          #+#    #+#             */
/*   Updated: 2025/10/17 16:47:04 by nbouchen         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_hex(unsigned long n)
{
	const char	*base;
	int			count;

	count = 0;
	base = "0123456789abcdef";
	if (n > 15)
		count += ft_putnbr_hex(n / 16);
	ft_putchar(base[n % 16]);
	count++;
	return (count);
}
//
// int main ()
// {
// 	ft_putnbr_hex(15);
// 	ft_putchar('\n');
// }
// un const est securise, le compilateur peut optimiser, et ca empeche les
// erreurs d'ecriture accidentelles
