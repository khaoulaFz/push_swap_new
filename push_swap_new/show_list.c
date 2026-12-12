void    show_list(t_list **list)
{
    t_list  *current;

    current = *list;
    while (current != NULL)
    {
        printf("%d -> ", current->data);
        current = current->next;  
    }
    printf("NULL\n");
    
}