/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsmalala <tsmalala@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 13:18:20 by tsmalala          #+#    #+#             */
/*   Updated: 2026/02/16 07:43:21 by tsmalala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_type(const char format, va_list args)
{
	unsigned int	nb_arg;

	nb_arg = 0;
	if (format == 'c')
		nb_arg += ft_print_char(va_arg(args, int));
	else if (format == 's')
		nb_arg += ft_print_str(va_arg(args, char *));
	else if (format == 'd' || format == 'i')
		nb_arg += ft_print_int(va_arg(args, int));
	else if (format == 'u')
		nb_arg += ft_print_unsigned(va_arg(args, unsigned int));
	else if (format == 'x')
		nb_arg += ft_print_hex(va_arg(args, unsigned int), 0);
	else if (format == 'X')
		nb_arg += ft_print_hex(va_arg(args, unsigned int), 1);
	else if (format == 'p')
		nb_arg += ft_print_ptr(va_arg(args, void *));
	else
	{
		nb_arg += ft_print_char('%');
		nb_arg += ft_print_char(format);
	}
	return (nb_arg);
}

int	ft_printf(const char *format, ...)
{
	unsigned int	i;
	unsigned int	nb_arg;
	va_list			args;

	nb_arg = 0;
	i = 0;
	if (!format || (format[i] == '%' && format[i + 1] == '\0'))
		return (-1);
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			if (format[i] == '%')
				nb_arg += ft_print_char('%');
			else
				nb_arg += check_type(format[i], args);
		}
		else
			nb_arg += ft_print_char(format[i]);
		i++;
	}
	va_end(args);
	return (nb_arg);
}
