/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexadecimal.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 17:39:18 by hsamira           #+#    #+#             */
/*   Updated: 2024/12/14 11:04:13 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hexadecimal(unsigned int n, char format)
{
	const char	*hex;
	const char	*hexmaj;
	int			count;

	count = 0;
	hex = "0123456789abcdef";
	hexmaj = "0123456789ABCDEF";
	if (n < 16)
	{
		if (format == 'x')
			count += write(1, &hex[n], 1);
		else if (format == 'X')
			count += write(1, &hexmaj[n], 1);
	}
	else if (n >= 16)
	{
		count = count + ft_hexadecimal(n / 16, format);
		count = count + ft_hexadecimal(n % 16, format);
	}
	return (count);
}
