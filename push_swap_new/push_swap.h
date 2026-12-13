#include <stddef.h>
#include <stdlib.h>

typedef struct s_list
{
    int data;
    struct s_list *next;
    int rank;
    int digit;
}t_list;

typedef enum s_mode
{
    SA, //0
    SB, //1
    SS, //2
    PA, //3
    PB, //4
    RA, //5
    RB, //6
    RR, //7
    RRA, //8
    RRB, //9
    RRR //10
}   t_mode;

typedef enum s_flags
{
    ADAPTIVE, //0
    SIMPLE, //1
    MEDIUM, //2
    COMPLEX, //3
    BENCH, //4
    NO_FLAG //5
}   t_flags;

typedef struct s_stack
{
    t_list  *stack_a;
    t_list  *stack_b;
    int count;
    int  *flags;
    int *pos;
    int *ops;
    t_flags algo;
}   t_stack;

// list creation
t_list  *create_list(int *tab, int size);
void  add_back_node(t_list **head, t_list *new);
void    free_list(t_list *head);
 
// operations
void    ft_swap(t_list **stack);
void    sa(t_stack *stack);
void    sb(t_stack *stack);
void    ss(t_stack *stack);

void    ft_push(t_list **stack_a, t_list **stack_b);
void    pa(t_stack *stack);
void    pb(t_stack *stack);

void    ft_rotate(t_list **stack);
void    ra(t_stack *stack);
void    rb(t_stack *stack);
void    rr(t_stack *stack);

void    ft_reverse_rotate(t_list **stack_a);
void    rra(t_stack *stack);
void    rrb(t_stack *stack);
void    rrr(t_stack *stack);


