#include "../push_swap.h"

void    ft_push(t_list **stack_a, t_list **stack_b)
{
    t_list  *tmp;

    if (!(*stack_b))
        return ;
    tmp = (*stack_b);
    (*stack_b) = tmp->next;
    tmp->next = NULL;
    tmp->next = (*stack_a);
    (*stack_a) = tmp;
    
}
void    pa(t_stack *stack)
{
    ft_push(&stack->stack_a,&stack->stack_b);
    stack->count++;
}
void    pb(t_stack *stack)
{
    ft_push(&stack->stack_b, &stack->stack_a);
    stack->count++;
}