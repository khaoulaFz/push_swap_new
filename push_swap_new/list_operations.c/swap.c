#include "push_swap.h"

void    swap(t_list **stack)
{
    t_list  *tmp;

    if (!(*stack) || (*stack)->next == NULL)
        return;
    tmp = *stack;
    *stack = *stack->next;
    *stack->next = tmp;
}
void    sa(t_list **stack_a)
{
    swap(stack_a);
}
void    sb(t_list **stack_b)
{
    swap(stack_b);
}
void    ss(t_list **stack_a, t_list **stack_a)
{
    sa(stack_a);
    sb(stack_b);
}

