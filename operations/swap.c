/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 11:25:59 by mickael           #+#    #+#             */
/*   Updated: 2026/01/25 13:52:52 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_list **stack_a, t_benchmark *bench)
{
	t_list	*first;
	t_list	*second;

	if (!stack_a || !*stack_a || (*stack_a)->next == NULL)
		return ;
	first = *stack_a;
	second = first->next;
	first->next = second->next;
	if (second->next != NULL)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack_a = second;
	write(1, "sa\n", 3);
	bench->sa += 1;
}

void	ft_sb(t_list **stack_b, t_benchmark *bench)
{
	t_list	*first;
	t_list	*second;

	if (!stack_b || !*stack_b || (*stack_b)->next == NULL)
		return ;
	first = *stack_b;
	second = first->next;
	first->next = second->next;
	if (second->next != NULL)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack_b = second;
	write(1, "sb\n", 3);
	bench->sb += 1;
}

void	ft_sa_ss(t_list **stack_a)
{
	t_list	*first;
	t_list	*second;

	if (!stack_a || !*stack_a || (*stack_a)->next == NULL)
		return ;
	first = *stack_a;
	second = first->next;
	first->next = second->next;
	if (second->next != NULL)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack_a = second;
}

void	ft_sb_ss(t_list **stack_b)
{
	t_list	*first;
	t_list	*second;

	if (!stack_b || !*stack_b || (*stack_b)->next == NULL)
		return ;
	first = *stack_b;
	second = first->next;
	first->next = second->next;
	if (second->next != NULL)
		second->next->prev = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	*stack_b = second;
}

void	ft_ss(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	if (*stack_a && stack_a && (*stack_a)->next)
		ft_sa_ss(stack_a);
	if (*stack_b && stack_b && (*stack_b)->next)
		ft_sb_ss(stack_b);
	write(1, "ss\n", 3);
	bench->ss += 1;
}
