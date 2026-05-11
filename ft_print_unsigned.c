/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsmalala <tsmalala@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 08:04:39 by tsmalala          #+#    #+#             */
/*   Updated: 2026/02/12 10:17:49 by tsmalala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_unsigned(unsigned int c)
{
	unsigned int	count;

	count = 0;
	if (c >= 10)
		count += ft_print_unsigned(c / 10);
	c = (c % 10) + '0';
	count += write(1, &c, 1);
	return (count);
}
