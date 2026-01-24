/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk_algorithm.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_login <your_login@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by your_login       #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by your_login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	set_target_a(t_node *a, t_node *b)
{
	t_node	*current_b;
	t_node	*target;
	long	best_match;

	while (a)
	{
		best_match = LONG_MIN;
		current_b = b;
		while (current_b)
		{
			if (current_b->value < a->value && current_b->value > best_match)
			{
				best_match = current_b->value;
				target = current_b;
			}
			current_b = current_b->next;
		}
		if (best_match == LONG_MIN)
			a->target = find_max(b);
		else
			a->target = target;
		a = a->next;
	}
}

void	set_target_b(t_node *a, t_node *b)
{
	t_node	*current_a;
	t_node	*target;
	long	best_match;

	while (b)
	{
		best_match = LONG_MAX;
		current_a = a;
		while (current_a)
		{
			if (current_a->value > b->value && current_a->value < best_match)
			{
				best_match = current_a->value;
				target = current_a;
			}
			current_a = current_a->next;
		}
		if (best_match == LONG_MAX)
			b->target = find_min(a);
		else
			b->target = target;
		b = b->next;
	}
}

t_node	*find_cheapest(t_node *stack)
{
	t_node	*cheapest;
	long	cheapest_cost;

	if (!stack)
		return (NULL);
	cheapest_cost = LONG_MAX;
	while (stack)
	{
		if (stack->cost_a + stack->cost_b < cheapest_cost)
		{
			cheapest_cost = stack->cost_a + stack->cost_b;
			cheapest = stack;
		}
		stack = stack->next;
	}
	return (cheapest);
}

static void	finish_rotation(t_node **stack, t_node *top, char stack_name)
{
	while (*stack != top)
	{
		if (stack_name == 'a')
		{
			if (top->above_median)
				ra(stack, true);
			else
				rra(stack, true);
		}
		else if (stack_name == 'b')
		{
			if (top->above_median)
				rb(stack, true);
			else
				rrb(stack, true);
		}
	}
}

static void	rotate_both(t_node **a, t_node **b, t_node *cheapest)
{
	while (*a != cheapest && *b != cheapest->target)
	{
		if (cheapest->above_median && cheapest->target->above_median)
			rr(a, b, true);
		else if (!cheapest->above_median && !cheapest->target->above_median)
			rrr(a, b, true);
		else
			break ;
	}
	set_index_and_median(*a);
	set_index_and_median(*b);
}

void	move_a_to_b(t_node **a, t_node **b)
{
	t_node	*cheapest;

	cheapest = find_cheapest(*a);
	if (cheapest->above_median && cheapest->target->above_median)
		rotate_both(a, b, cheapest);
	else if (!cheapest->above_median && !cheapest->target->above_median)
		rotate_both(a, b, cheapest);
	finish_rotation(a, cheapest, 'a');
	finish_rotation(b, cheapest->target, 'b');
	pb(a, b, true);
}

void	move_b_to_a(t_node **a, t_node **b)
{
	finish_rotation(a, (*b)->target, 'a');
	pa(a, b, true);
}