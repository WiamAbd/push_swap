/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: your_login <your_login@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by your_login       #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by your_login      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <stdbool.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

typedef struct s_node
{
	int				value;
	int				index;
	int				cost_a;
	int				cost_b;
	bool			above_median;
	struct s_node	*target;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

/* Parsing */
t_node	*parse_input(int ac, char **av);
char	**ft_split(char *s, char c);
long	ft_atol(const char *str);
void	free_split(char **split);

/* Error handling */
void	error_exit(t_node **stack);
void	free_stack(t_node **stack);

/* Stack operations - push */
void	pa(t_node **a, t_node **b, bool print);
void	pb(t_node **a, t_node **b, bool print);

/* Stack operations - swap */
void	sa(t_node **a, bool print);
void	sb(t_node **b, bool print);
void	ss(t_node **a, t_node **b, bool print);

/* Stack operations - rotate */
void	ra(t_node **a, bool print);
void	rb(t_node **b, bool print);
void	rr(t_node **a, t_node **b, bool print);

/* Stack operations - reverse rotate */
void	rra(t_node **a, bool print);
void	rrb(t_node **b, bool print);
void	rrr(t_node **a, t_node **b, bool print);

/* Stack utils */
t_node	*stack_new(int value);
void	stack_add_back(t_node **stack, t_node *n);
int		stack_size(t_node *stack);
t_node	*find_last(t_node *stack);
bool	is_sorted(t_node *stack);
t_node	*find_min(t_node *stack);
t_node	*find_max(t_node *stack);

/* Sorting */
void	sort_three(t_node **a);
void	sort_small(t_node **a, t_node **b);
void	sort_large(t_node **a, t_node **b);

/* Turk algorithm */
void	set_index_and_median(t_node *stack);
void	set_target_a(t_node *a, t_node *b);
void	set_target_b(t_node *a, t_node *b);
void	set_cost(t_node *a, t_node *b);
void	move_a_to_b(t_node **a, t_node **b);
void	move_b_to_a(t_node **a, t_node **b);
t_node	*find_cheapest(t_node *stack);

/* Bonus - get_next_line */
char	*get_next_line(int fd);
char	*ft_strjoin_gnl(char *s1, char *s2);
size_t	ft_strlen(const char *s);
char	*ft_strchr(const char *s, int c);

#endif