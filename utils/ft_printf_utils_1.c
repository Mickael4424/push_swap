/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_utils_1.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 10:10:21 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/25 19:21:41 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_putchar(char c)
{
	return (write(2, &c, 1));
}

int	ft_putstr(char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (!str)
	{
		write(2, "(null)", 6);
		j = 6;
		return (j);
	}
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
		j++;
	}
	return (j);
}

int	ft_putadress(void *ptr)
{
	unsigned long	address;
	int				count;

	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	else if (!ptr)
	{
		return (ft_putstr("0x0"));
	}
	address = (unsigned long)ptr;
	count = ft_putstr("0x");
	count += ft_putnbr_base_xl(address);
	return (count);
}

int	ft_putnbr_u(unsigned int nb)
{
	int	count;

	count = 0;
	if (nb >= 10)
		count += ft_putnbr_u(nb / 10);
	count += ft_putchar((nb % 10) + '0');
	return (count);
}
