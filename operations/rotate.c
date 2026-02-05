/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mickael <mickael@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 11:26:30 by mickael           #+#    #+#             */
/*   Updated: 2026/01/25 13:54:52 by mickael          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_list **stack_a, t_benchmark *bench)
{
	t_list	*first;
	t_list	*second;
	t_list	*temp;
	t_list	*last;

	if (!stack_a || !*stack_a || (*stack_a)->next == NULL)
		return ;
	first = *stack_a;
	temp = *stack_a;
	second = first->next;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	last = temp;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	second->prev = NULL;
	*stack_a = second;
	write(1, "ra\n", 3);
	bench->ra += 1;
}

void	ft_rb(t_list **stack_b, t_benchmark *bench)
{
	t_list	*first;
	t_list	*second;
	t_list	*temp;
	t_list	*last;

	if (!stack_b || !*stack_b || ((*stack_b)->next == NULL))
		return ;
	first = *stack_b;
	temp = *stack_b;
	second = first->next;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	last = temp;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	second->prev = NULL;
	*stack_b = second;
	write(1, "rb\n", 3);
	bench->rb += 1;
}

void	ft_ra_rr(t_list **stack_a)
{
	t_list	*first;
	t_list	*second;
	t_list	*temp;
	t_list	*last;

	if (!stack_a || !*stack_a || (*stack_a)->next == NULL)
		return ;
	first = *stack_a;
	temp = *stack_a;
	second = first->next;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	last = temp;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	second->prev = NULL;
	*stack_a = second;
}

void	ft_rb_rr(t_list **stack_b)
{
	t_list	*first;
	t_list	*second;
	t_list	*temp;
	t_list	*last;

	if (!stack_b || !*stack_b || ((*stack_b)->next == NULL))
		return ;
	first = *stack_b;
	temp = *stack_b;
	second = first->next;
	while (temp->next != NULL)
	{
		temp = temp->next;
	}
	last = temp;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	second->prev = NULL;
	*stack_b = second;
}

void	ft_rr(t_list **stack_a, t_list **stack_b, t_benchmark *bench)
{
	if (*stack_a && stack_a && (*stack_a)->next)
		ft_ra_rr(stack_a);
	if (*stack_b && stack_b && (*stack_b)->next)
		ft_rb_rr(stack_b);
	write(1, "rr\n", 3);
	bench->rr += 1;
}
