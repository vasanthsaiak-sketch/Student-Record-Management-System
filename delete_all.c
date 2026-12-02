
#include <stdio.h>
#include <stdlib.h>
#include "student.h"

void delete_all(SLL **headptr)
{
    SLL *ptr, *temp;

    ptr = *headptr;

    while (ptr != NULL)
    {
        temp = ptr->next;
        free(ptr);
        ptr = temp;
    }

    *headptr = NULL;

    printf("All students deleted!\n");
}

