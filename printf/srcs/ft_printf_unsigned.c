/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haabdulr <haabdulr@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:36:22 by haabdulr          #+#    #+#             */
/*   Updated: 2026/11/29 14:36:22 by haabdulr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_unsigned(unsigned int n)
{
	int		count;
	int		temp;
	char	digit;

	count = 0;
	if (n > 9)
	{
		temp = ft_printf_unsigned(n / 10);
		if (temp == -1)
			return (-1);
		count += temp;
	}
	digit = (n % 10) + '0';
	if (write(1, &digit, 1) == -1)
		return (-1);
	count++;
	return (count);
}
