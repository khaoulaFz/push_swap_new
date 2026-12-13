#include "../push_swap.h"

void    ft_reverse_rotate(t_list **stack)
{
    t_list  *current;
    t_list  *previous;

    current = (*stack)->list;
    while (current->next != NULL)
    {
        previous = current;    
        current = current->next;
    }
    previous->next = NULL;
    current->next = (*stack)->list;
    (*stack)->list = current;
}
void    rra(t_stack  *stack)
{
    ft_reverse_rotate(&stack->stack_a);
    stack->count++;
}
void    rrb(t_stack *stack)
{
    ft_reverse_rotate(&stack->stack_b);
    stack->count++;
}

void    rrr(t_stack *stack)
{
    rra(stack);
    rrb(stack);
    stack->count++;
}