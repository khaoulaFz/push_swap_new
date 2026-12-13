#include "../push_swap.h"

void    ft_rotate(t_list **stack)
{
    t_list  *tmp;
    t_list  *current;
    if (!(*stack) || (*stack_a)->next == NULL)
        return;

    tmp = (*stack);
    (*stack) = tmp->next;
    tmp->next = NULL;
    current = (*stack)->list;
    while(current->next != NULL)
    {
        current = current->next;
    }
    current->next = tmp;
}

void    ra(t_stack *stack)
{
    ft_rotate(&stack->stack_a);
    stack->count++;
}

void    rb(t_stack *stack)
{
    ft_rotate(&stack->stack_b);
    stack->count++;
}
void    rr(t_stack *stack)
{
    ra(stack);
    rb(stack);
    stack->count++;
}
