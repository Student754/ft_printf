/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nbouchen <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 11:19:35 by nbouchen          #+#    #+#             */
/*   Updated: 2025/10/18 11:24:29 by nbouchen         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *str, ...)
{
	int		i;
	int		count;
	va_list	ap;

	va_start(ap, str);
	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == '%' && (ft_send(str[i + 1])))
			count += ft_print_format((str[i++ + 1]), ap);
		else
		{
			write (1, &str[i], 1);
			count++;
		}
		i++;
	}
	va_end(ap);
	return (count);
}
// 
// #include <stdio.h>
//
// int main()
// {
// 	void *null_ptr = NULL;
// 	int x = 42;
// 	void *ptr_to_var = &x;
// 	void *ptr_malloc = malloc(1);
//
// 	int i = ft_printf("1printf: %p\n", null_ptr);
// 	int j = printf("2printf: %p\n", null_ptr);
//
// 	printf("%d\n", i);
// 	printf("%d\n", j);
//
// 	int a = ft_printf("1printf: %p\n", ptr_to_var);
// 	int b = printf("2printf: %p\n", ptr_to_var);
//
// 	printf("%d\n", a);
// 	printf("%d\n", b);
//
// 	ft_printf("ft_printf: %p\n", ptr_malloc);
// 	printf("printf: %p\n", ptr_malloc);
// 	free(ptr_malloc);
//
// int ret_real, ret_ft;
// printf("%s%s%s\n", "1", "2", "3 is a charm");
// ft_printf("%s%s%s\n", "1", "2", "3 is a charm");
// printf("return values: printf: %d, ft_printf: %d\n", ret_real, ret_ft);
// }
