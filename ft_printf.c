/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 16:48:01 by hsamira           #+#    #+#             */
/*   Updated: 2025/06/09 18:50:44 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_conversion(va_list args, const char format)
{
	int	count;

	count = 0;
	if (format == 'c')
		count = ft_printchar(va_arg(args, int));
	else if (format == 's')
		count = ft_printstr(va_arg(args, char *));
	else if (format == 'p')
		count = ft_pointer(va_arg(args, unsigned long));
	else if (format == 'd' || format == 'i')
		count = ft_printnbr(va_arg(args, int));
	else if (format == 'u')
		count = ft_printnbr_u(va_arg(args, unsigned int));
	else if (format == 'x' || format == 'X')
		count += ft_hexadecimal(va_arg(args, unsigned int), format);
	else if (format == '%')
		count = ft_printchar('%');
	return (count);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		i;

	i = 0;
	count = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			count += ft_conversion(args, format[i]);
		}
		else
			count += write(1, &format[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}

#include <stdio.h>
int	main()
{
	int	n = 15;
	ft_printf("ft_printf : %d\n", n);
    printf("printf : %d\n", n);
	
	char *str = "samira";
	ft_printf("ft_printf : %s\n", str);
    printf("printf : %s\n", str);
	
	char c = 's';
	ft_printf("ft_printf : %c\n", c);
    printf("printf : %c\n", c);
	
	char *ptr = "pointer";
	ft_printf("ft_printf : %p\n", ptr);
    printf("printf : %p\n", ptr);
	
	unsigned int hex = 255;
	ft_printf("ft_printf : %x\n", hex);
    printf("printf : %x\n", hex);
	
	ft_printf("ft_printf : %%\n");
    printf("printf : %%\n");
    
    	int count;
	count = printf(NULL);
	printf("%d\n", count);
	count = ft_printf(NULL);
	ft_printf("%d\n", count);

	return (0);	
}
