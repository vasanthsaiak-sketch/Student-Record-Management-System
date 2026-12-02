
#include <stdio.h>
#include <string.h>
#include "student.h"

void modify_students(SLL *headptr)
{
    SLL *ptr;
    int roll, choice;

    printf("Enter roll number to modify: ");
    scanf("%d", &roll);

    ptr = headptr;

    while (ptr != NULL && ptr->rollno != roll)
    {
        ptr = ptr->next;
    }

    if (ptr == NULL)
    {
        printf("Student not found!\n");
        return;
    }
    printf("\n1. Modify Name");
    printf("\n2. Modify Percentage");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Enter new name: ");
            scanf(" %49[^\n]", ptr->name);
            printf("Name updated successfully!\n");
            break;

        case 2:
            printf("Enter new percentage: ");
            scanf("%f", &ptr->percentage);

            if (ptr->percentage < 0 || ptr->percentage > 100)
            {
                printf("Invalid percentage!\n");
            }
            else
            {
                printf("Percentage updated successfully!\n");
            }
            break;

        default:
            printf("Invalid choice!\n");
    }
}

