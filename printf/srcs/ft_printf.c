/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haabdulr <haabdulr@student.42abudhabi.a    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 14:36:15 by haabdulr          #+#    #+#             */
/*   Updated: 2026/11/29 14:36:15 by haabdulr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_handle_format(char specifier, va_list args)
{
	if (specifier == 'c')
		return (ft_printf_char(va_arg(args, int)));
	if (specifier == 's')
		return (ft_printf_str(va_arg(args, char *)));
	if (specifier == 'p')
		return (ft_printf_ptr(va_arg(args, void *)));
	if (specifier == 'd' || specifier == 'i')
		return (ft_printf_nbr(va_arg(args, int)));
	if (specifier == 'u')
		return (ft_printf_unsigned(va_arg(args, unsigned int)));
	if (specifier == 'x' || specifier == 'X')
		return (ft_printf_hex(va_arg(args, unsigned int), specifier));
	if (specifier == '%')
		return (ft_printf_char('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		len;
	int		tmp;

	if (!format)
		return (-1);
	va_start(args, format);
	i = -1;
	len = 0;
	while (format[++i])
	{
		if (format[i] == '%' && format[i + 1])
			tmp = ft_handle_format(format[++i], args);
		else if (format[i] == '%')
			tmp = -1;
		else
			tmp = write(1, &format[i], 1);
		if (tmp == -1)
			return (va_end(args), -1);
		len += tmp;
	}
	return (va_end(args), len);
}
