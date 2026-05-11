/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsmalala <tsmalala@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 12:03:12 by tsmalala          #+#    #+#             */
/*   Updated: 2026/02/13 12:32:14 by tsmalala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_print_hex_long(unsigned long value)
{
	char			c;
	unsigned int	reste;
	unsigned int	count;

	c = 0;
	count = 0;
	if (value == 0)
	{
		count += write(1, "0", 1);
		return (count);
	}
	if (value >= 16)
		count += ft_print_hex_long(value / 16);
	reste = value % 16;
	if (reste < 10)
		c = reste + '0';
	else
		c = reste - 10 + 'a';
	count += write(1, &c, 1);
	return (count);
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	addr;
	unsigned int	count;

	count = 0;
	if (ptr == NULL)
		return (write(1, "(nil)", 5));
	count += write(1, "0x", 2);
	addr = (unsigned long)ptr;
	count += ft_print_hex_long(addr);
	return (count);
}
