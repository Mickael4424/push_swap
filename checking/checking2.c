/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checking2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 08:59:27 by mbouyer           #+#    #+#             */
/*   Updated: 2026/01/26 09:00:07 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_index_duplicate(t_list **stack_a)
{
	int		i;
	t_list	*temp;

	i = 0;
	temp = *stack_a;
	while (temp->next)
	{
		temp->index = i;
		temp = temp->next;
		i++;
	}
	temp->index = i;
}

int	checking_duplicate(t_list **stack_a)
{
	t_list	*temp1;
	t_list	*temp2;
	long	i;

	init_index_duplicate(stack_a);
	temp1 = *stack_a;
	i = 0;
	while (temp1->next)
	{
		i = temp1->content;
		temp2 = *stack_a;
		while (temp2->prev)
			temp2 = temp2->prev;
		while (temp2)
		{
			if (i == temp2->content && temp1->index != temp2->index)
				return (0);
			temp2 = temp2->next;
		}
		temp1 = temp1->next;
	}
	return (1);
}
