#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* standard libraries */
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <string.h>

/* linked list node (stack element) */
typedef struct s_node
{
    int             value;
    struct s_node  *next;
}   s_node;

/* ===== Linked list helpers (setup / debug only) ===== */
s_node  *create_node(int x);
void    add_front(s_node **stack, s_node *node);
void    add_end(s_node **stack, s_node *node);
void    print_stack(s_node *stack);
void    free_stack(s_node **stack);

/* ===== Stack operations (push_swap rules) ===== */

/* swap */
void    s(s_node **stack);          // sa / sb

/* push */
void    p_stack(s_node **a, s_node **b); // pb / pa

/* rotate */
void    r(s_node **stack);          // ra / rb

/* reverse rotate */
void    rr(s_node **stack);         // rra / rrb

/* ===== Utilities you will add soon ===== */
int     stack_size(s_node *stack);
int     is_sorted(s_node *stack);
int     find_min(s_node *stack);
int     find_max(s_node *stack);

#endif
