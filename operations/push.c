/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbouyer <mbouyer@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 11:25:27 by mickael           #+#    #+#             */
/*   Updated: 2026/01/29 15:29:44 by mbouyer          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	t_list	*temp;

	if (!stack_a || !stack_b)
		return ;
	if (*stack_b == NULL)
		return ;
	temp = *stack_b;
	*stack_b = temp->next;
	if (*stack_b)
		(*stack_b)->prev = NULL;
	temp->prev = NULL;
	temp->next = *stack_a;
	if (*stack_a)
		(*stack_a)->prev = temp;
	*stack_a = temp;
	write(1, "pa\n", 3);
	bench->pa += 1;
}

void	ft_pb(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	t_list	*temp;

	if (!stack_a || !stack_b)
		return ;
	if (*stack_a == NULL)
		return ;
	temp = *stack_a;
	*stack_a = temp->next;
	if (*stack_a)
		(*stack_a)->prev = NULL;
	temp->prev = NULL;
	temp->next = *stack_b;
	if (*stack_b)
		(*stack_b)->prev = temp;
	*stack_b = temp;
	write(1, "pb\n", 3);
	bench->pb += 1;
}
