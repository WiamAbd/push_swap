#include "push_swap.h"

/* create a new node */
s_node *create_node(int x)
{
    s_node *r;

    r = malloc(sizeof(s_node));
    if (!r)
        return NULL;
    r->value = x;
    r->next = NULL;
    return r;
}

/* add node to front (helper) */
void add_front(s_node **stack, s_node *node)
{
    if (!node)
        return;
    node->next = *stack;
    *stack = node;
}

/* add node to end (helper) */
void add_end(s_node **stack, s_node *node)
{
    s_node *tmp;

    if (!node)
        return;
    if (!*stack)
    {
        *stack = node;
        return;
    }
    tmp = *stack;
    while (tmp->next != NULL)
        tmp = tmp->next;
    tmp->next = node;
}

/* print stack (debug) */
void print_stack(s_node *stack)
{
    while (stack)
    {
        printf("%d ", stack->value);
        stack = stack->next;
    }
    printf("\n");
}

/* free entire stack */
void free_stack(s_node **stack)
{
    s_node *tmp;

    while (*stack)
    {
        tmp = *stack;
        *stack = (*stack)->next;
        free(tmp);
    }
}

/* swap top two elements (sa / sb) */
void s(s_node **stack)
{
    s_node *first;
    s_node *second;
    s_node *third;

    if (!stack || !*stack || !(*stack)->next)
        return;

    first = *stack;
    second = first->next;
    third = second->next;

    *stack = second;
    second->next = first;
    first->next = third;
}

/* reverse rotate (rra / rrb) */
void rr(s_node **stack)
{
    s_node *tmp;
    s_node *last;

    if (!stack || !*stack || !(*stack)->next)
        return;

    tmp = *stack;
    while (tmp->next->next)
        tmp = tmp->next;

    last = tmp->next;
    tmp->next = NULL;
    last->next = *stack;
    *stack = last;
}

/* rotate (ra / rb) */
void r(s_node **stack)
{
    s_node *first;
    s_node *last;

    if (!stack || !*stack || !(*stack)->next)
        return;

    first = *stack;
    last = *stack;

    while (last->next)
        last = last->next;

    *stack = first->next;
    first->next = NULL;
    last->next = first;
}

/* push a -> b (pb) */
void p(s_node **a, s_node **b)
{
    s_node *tmp;

    if (!a || !*a)
        return;

    tmp = *a;
    *a = (*a)->next;
    tmp->next = *b;
    *b = tmp;
}
int	ft_atoi(const char *str)
{
	int	i;
	int		nbr;
	int		sign;

	i = 0;
	nbr = 0;
	sign = 1;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (str[i] == '+')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		nbr = nbr * 10 + str[i] - '0';
		i++;
	}
	return (nbr * sign);
}
int main(int argc, char **argv){
    if (argc < 2) return 0;
    int i =1;
    s_node *a =NULL;

    while (i<argc){
        s_node* n = create_node(ft_atoi(argv[i]));
        add_end(&a,n);
        i++;
    }
    print_stack(a);
    free_stack(&a);

}