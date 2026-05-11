/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_int.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsmalala <tsmalala@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 07:29:26 by tsmalala          #+#    #+#             */
/*   Updated: 2026/02/13 12:29:25 by tsmalala         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_int(int c)
{
	unsigned int	count;
	long			n;

	count = 0;
	n = c;
	if (c < 0)
	{
		write(1, "-", 1);
		count++;
		n = -n;
	}
	if (n >= 10)
		count += ft_print_int(n / 10);
	n = (n % 10) + '0';
	count += write(1, &n, 1);
	return (count);
}
