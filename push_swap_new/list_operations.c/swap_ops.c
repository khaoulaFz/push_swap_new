#include "../push_swap.h"

void    ft_swap(t_list **stack)
{
    t_list  *first;
    t_list  *second;
    t_list  *third;

    if (!(*stack) || (*stack)->next == NULL)
        return;
    second = (*stack)->next;
    first = (*stack);
    third = second->next;
    second->next = first;
    first->next = third;
    (*stack) = second;
    
}

void    sa(t_stack *stack)
{
    ft_swap(&stack->stack_a);
}
void    sb(t_stack *stack)
{
    ft_swap(&stack->stack_b);
}
void    ss(t_stack *stack)
{
    sa(stack);
    sb(stack);
}

