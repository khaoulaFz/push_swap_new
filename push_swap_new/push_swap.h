#include <stddef.h>
#include <stdlib.h>

typedef struct s_list
{
    int data;
    struct s_list *next;
    int rank;
    int digit;
}t_list;

t_list  *create_list(int *tab, int size);
void  add_back_node(t_list **head, t_list *new);
void    free_list(t_list *head);
 