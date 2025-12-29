/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 17:41:30 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/15 11:33:51 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_hex(unsigned long n)
{
	int			count;
	const char	*hex;

	hex = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		count += ft_hex(n / 16);
		count += ft_hex(n % 16);
	}
	else
		count += write(1, &hex[n], 1);
	return (count);
}

int	ft_pointer(unsigned long ptr)
{
	int	a;

	a = 0;
	if (ptr == 0)
		return (write(1, "(nil)", 5));
	a += write(1, "0x", 2);
	a += ft_hex(ptr);
	return (a);
}
