/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 16:20:15 by lching            #+#    #+#             */
/*   Updated: 2026/01/25 19:37:36 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	word_count(char const *s, char c)
{
	int	count;
	int	pos;

	pos = 0;
	count = 0;
	while (s[pos])
	{
		if (s[pos] != c)
		{
			while (s[pos] != c && s[pos] != '\0')
				pos++;
			count++;
		}
		while (s[pos] == c)
			pos++;
	}
	return (count);
}

static char	**endoffile(char const *s)
{
	char	**res;

	if (*s == 0)
	{
		res = ft_calloc(8, 1);
		return (res);
	}
	res = ft_calloc(8, 2);
	res[0] = ft_strdup(s);
	return (res);
}

static int	word_start(char const *s, char c, int i)
{
	while (s[i] == c)
		i++;
	return (i);
}

static char	**spliter(char **res, char *cpy, const char *s, char c)
{
	int		i;
	int		j;
	int		k;
	size_t	nbr;

	i = 0;
	j = 0;
	k = 0;
	nbr = word_count(s, c);
	while (i < (int)nbr)
	{
		j = 0;
		k = word_start(s, c, k);
		while (s[k] != c && s[k] != '\0')
			cpy[j++] = s[k++];
		cpy[j] = '\0';
		res[i] = ft_strdup(cpy);
		i++;
	}
	return (res);
}

char	**ft_split(char const *s, char c)
{
	char	**res;
	char	*cpy;
	size_t	nbr;

	if (!s)
		return (NULL);
	if (c == '\0')
		return (endoffile(s));
	nbr = word_count(s, c);
	cpy = ft_calloc(ft_strlen(s) + 1, 1);
	res = ft_calloc(sizeof(char *), nbr + 1);
	res = spliter(res, cpy, s, c);
	free (cpy);
	return (res);
}
