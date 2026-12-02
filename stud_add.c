
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

void add_students(SLL **headptr)
{
    SLL *new, *ptr;
    int roll = 1, found;

    new = (SLL *)malloc(sizeof(SLL));

    if (new == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    do
    {
        found = 0;
        ptr = *headptr;

        while (ptr != NULL)
        {
            if (ptr->rollno == roll)
            {
                found = 1;
                roll++;
                break;
            }

            ptr = ptr->next;
        }

    } while (found == 1);

    new->rollno = roll;

    printf("Enter student name: ");
    scanf(" %49[^\n]", new->name);

    do
    {
        printf("Enter percentage (0-100): ");
        scanf("%f", &new->percentage);

        if (new->percentage < 0 || new->percentage > 100)
            printf("Invalid percentage! Try again.\n");

    } while (new->percentage < 0 || new->percentage > 100);

    new->next = NULL;

    if (*headptr == NULL)
    {
        *headptr = new;
    }
    else
    {
        ptr = *headptr;

        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }

        ptr->next = new;
    }

    printf("Student added successfully!\n");
    printf("Roll number: %d\n", new->rollno);
}

