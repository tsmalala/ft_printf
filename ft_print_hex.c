/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsmalala <tsmalala@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:36:40 by tsmalala          #+#    #+#             */
/*   Updated: 2026/02/13 12:28:51 by tsmalala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned int value, int rep)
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
		count += ft_print_hex(value / 16, rep);
	reste = value % 16;
	if (reste < 10)
		c = reste + '0';
	else
	{
		if (rep)
			c = reste - 10 + 'A';
		else
			c = reste - 10 + 'a';
	}
	count += write(1, &c, 1);
	return (count);
}
