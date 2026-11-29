/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haabdulr <haabdulr@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:36:45 by haabdulr          #+#    #+#             */
/*   Updated: 2026/11/29 14:36:45 by haabdulr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_hex_base(unsigned long n, char format)
{
	char	*base;
	int		count;
	int		temp;

	if (format == 'X')
		base = "0123456789ABCDEF";
	else
		base = "0123456789abcdef";
	count = 0;
	if (n >= 16)
	{
		temp = ft_printf_hex_base(n / 16, format);
		if (temp == -1)
			return (-1);
		count += temp;
	}
	if (write(1, &base[n % 16], 1) == -1)
		return (-1);
	count++;
	return (count);
}

int	ft_printf_hex(unsigned int n, char format)
{
	return (ft_printf_hex_base((unsigned long)n, format));
}
