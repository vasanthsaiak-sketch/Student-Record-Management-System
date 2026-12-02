
#include <stdio.h>
#include "student.h"

void reverse_link(SLL **headptr)
{
    SLL *prev, *ptr, *nextnode;

    prev = NULL;
    ptr = *headptr;

    while (ptr != NULL)
    {
        nextnode = ptr->next;

        ptr->next = prev;

        prev = ptr;
        ptr = nextnode;
    }

    *headptr = prev;

    printf("List reversed successfully!\n");
}
