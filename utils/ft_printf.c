/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 12:59:58 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/25 19:21:50 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	conversion(const char *type, va_list args, int i)
{
	int	count;

	count = 0;
	if (type[i] == 'c')
		count += ft_putchar(va_arg(args, int));
	else if (type[i] == 's')
		count += ft_putstr(va_arg(args, char *));
	else if (type[i] == 'p')
		count += ft_putadress(va_arg(args, void *));
	else if (type[i] == 'd')
		count += ft_putnbr(va_arg(args, int));
	else if (type[i] == 'i')
		count += ft_putnbr(va_arg(args, int));
	else if (type[i] == 'u')
		count += ft_putnbr_u(va_arg(args, unsigned int));
	else if (type[i] == 'x')
		count += ft_putnbr_base_xl(va_arg(args, unsigned int));
	else if (type[i] == 'X')
		count += ft_putnbr_base_xh(va_arg(args, unsigned int));
	else if (type[i] == '%')
		count += ft_putchar('%');
	return (count);
}

int	ft_printf(const char *type, ...)
{
	va_list	args;
	int		i;
	int		count;

	if (!type)
		return (-1);
	va_start(args, type);
	i = 0;
	count = 0;
	while (type[i])
	{
		if (type[i] == '%' && type[i + 1])
		{
			i++;
			count += conversion(type, args, i);
		}
		else if (type[i] == '%' && !type[i + 1])
			break ;
		else
			count += ft_putchar(type[i]);
		i++;
	}
	va_end(args);
	return (count);
}
