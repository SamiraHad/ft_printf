/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hsamira <hsamira@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/07 16:01:14 by hsamira           #+#    #+#             */
/*   Updated: 2025/06/09 18:49:19 by hsamira          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <limits.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdint.h>
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>




int	ft_printchar(int c);
int	ft_printstr(char *s);
int	ft_hexadecimal(unsigned int n, char format);
int	ft_printf(const char *format, ...);
int	ft_pointer(unsigned long ptr);
int	ft_printnbr(int n);
int	ft_printnbr_u(unsigned int n);

#endif
