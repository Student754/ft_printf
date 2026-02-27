/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbouchen <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 08:39:50 by nbouchen          #+#    #+#             */
/*   Updated: 2025/10/19 09:19:30 by nbouchen         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long ptr)
{
	int	count;

	count = 0;
	if (!ptr)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	count += 2;
	count += ft_putnbr_hex(ptr);
	return (count);
}
//include <unistd.h>
//
//int main(void)
//{
//	void *ptr1 = NULL;
//	int var = 50;
//	void *ptr2 = &var;
//
//	write(1, "ft_putptr(NULL): ", 18);
//	ft_putptr(ptr1);
//	write(1, "\n", 1);
//
//	write(1, "ft_putptr(&var): ", 18);
//	ft_putptr(ptr2);
//	write(1, "\n", 1);
//}
// 0x0 = null en hexadecimal
// 
// ->(unsigned int)ptr : car on veut afficher un pointeur (void *) en
// hexadecimal donc il faut le cast en entier assez grand. Donc je
// transforme l'adresse memoire en un entier non signer assez grand pour
// contenir l'adresse<-
