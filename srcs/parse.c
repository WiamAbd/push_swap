/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_login <your_login@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by your_login       #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by your_login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

long	ft_atol(const char *str)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - '0');
		str++;
	}
	return (result * sign);
}

static bool	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (false);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (false);
		i++;
	}
	return (true);
}

static bool	has_duplicate(t_node *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (true);
		stack = stack->next;
	}
	return (false);
}

static void	add_to_stack(t_node **stack, char *str)
{
	long	num;
	t_node	*new;

	if (!is_valid_number(str))
		error_exit(stack);
	num = ft_atol(str);
	if (num > INT_MAX || num < INT_MIN)
		error_exit(stack);
	if (has_duplicate(*stack, (int)num))
		error_exit(stack);
	new = stack_new((int)num);
	if (!new)
		error_exit(stack);
	stack_add_back(stack, new);
}

t_node	*parse_input(int ac, char **av)
{
	t_node	*a;
	char	**split;
	int		i;
	int		j;

	a = NULL;
	i = 1;
	while (i < ac)
	{
		split = ft_split(av[i], ' ');
		if (!split)
			error_exit(&a);
		j = 0;
		while (split[j])
		{
			add_to_stack(&a, split[j]);
			j++;
		}
		free_split(split);
		i++;
	}
	return (a);
}