#include "push_swap.h"
#include <stdio.h>

int main(void)
{
    int value[] = {42, -7, 105, 0};
    int index[] = {2, 0, 3, 1};
    int size;
    t_node  *stack_a;
    t_node  *tmp;

    size = 4;
    stack_a = init_stack_a(value, index, size);
    if (!stack_a)
        return (1); // boolean
    tmp = stack_a;
    while (tmp)
    {
        printf("value: %4d | index: %d\n", tmp->value, tmp->index);
        tmp = tmp->next;
    }
    free_stack(&stack_a);
    return (0);
}
