/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_large.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_login <your_login@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by your_login       #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by your_login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	min_on_top(t_node **a)
{
	t_node	*min;

	min = find_min(*a);
	set_index_and_median(*a);
	if (min->above_median)
	{
		while (*a != min)
			ra(a, true);
	}
	else
	{
		while (*a != min)
			rra(a, true);
	}
}

void	sort_large(t_node **a, t_node **b)
{
	int	size;

	size = stack_size(*a);
	if (size-- > 3)
		pb(a, b, true);
	if (size-- > 3)
		pb(a, b, true);
	while (size-- > 3)
	{
		set_index_and_median(*a);
		set_index_and_median(*b);
		set_target_a(*a, *b);
		set_cost(*a, *b);
		move_a_to_b(a, b);
	}
	sort_three(a);
	while (*b)
	{
		set_index_and_median(*a);
		set_index_and_median(*b);
		set_target_b(*a, *b);
		move_b_to_a(a, b);
	}
	set_index_and_median(*a);
	min_on_top(a);
}