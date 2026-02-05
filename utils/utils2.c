/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 19:13:39 by mickael           #+#    #+#             */
/*   Updated: 2026/01/25 19:37:20 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(const char *nptr)
{
	int		n;
	long	nbr;
	long	s;

	n = 0;
	nbr = 0;
	s = 1;
	while ((nptr[n] >= 9 && nptr[n] <= 13) || nptr[n] == 32)
		n++;
	if (nptr[n] == '-')
	{
		s = -s ;
		n++;
	}
	else if (nptr[n] == '+')
		n++;
	while (nptr[n] <= 57 && nptr[n] >= 48)
	{
		nbr = nbr * 10 + (nptr[n] - '0');
		n++;
	}
	return (nbr * s);
}

long	ft_atol(const char *nptr)
{
	long	n;
	long	nbr;
	long	s;

	n = 0;
	nbr = 0;
	s = 1;
	while ((nptr[n] >= 9 && nptr[n] <= 13) || nptr[n] == 32)
		n++;
	if (nptr[n] == '-')
	{
		s = -s ;
		n++;
	}
	else if (nptr[n] == '+')
		n++;
	while (nptr[n] <= 57 && nptr[n] >= 48)
	{
		nbr = nbr * 10 + (nptr[n] - '0');
		n++;
	}
	return (nbr * s);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*ptr;
	size_t			i;

	i = 0;
	if (nmemb <= 0 || size <= 0)
		return (malloc(0));
	if (nmemb > 2147483647 / size)
		return (NULL);
	ptr = malloc(nmemb * size);
	if (ptr == NULL)
		return (NULL);
	while (i < nmemb * size)
		ptr[i++] = '\0';
	return (ptr);
}
