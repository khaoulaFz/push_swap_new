
#include "../push_swap.h"
#include<stdio.h>

int main()
{
    int tab[] = {10,20,30};
    size_t size = 3;
    t_list *stack;
    t_list *current;

    stack = create_list(tab,size);
    current = stack;
    while(current != NULL)
    {
        printf("%d->", current->data);
        current = current->next;
    }
    printf("NULL\n"); 
    free_list(stack);
 
}