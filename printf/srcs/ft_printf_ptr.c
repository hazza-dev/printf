/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_ptr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haabdulr <haabdulr@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:36:34 by haabdulr          #+#    #+#             */
/*   Updated: 2026/11/29 14:36:34 by haabdulr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf_ptr(void *ptr)
{
	unsigned long	addr;
	int				count;
	int				temp;

	if (!ptr)
		return (write(1, "(nil)", 5));
	addr = (unsigned long)ptr;
	count = 0;
	temp = write(1, "0x", 2);
	if (temp == -1)
		return (-1);
	count += temp;
	temp = ft_printf_hex_base(addr, 'x');
	if (temp == -1)
		return (-1);
	count += temp;
	return (count);
}
