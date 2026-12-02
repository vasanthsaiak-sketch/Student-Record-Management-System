
#include <stdio.h>
#include <string.h>
#include "student.h"

void sort_students(SLL **headptr)
{
    SLL *ptr, *nextnode;
    int choice, temp_roll;
    char temp_name[50];
    float temp_percentage;

    if (headptr == NULL)
    {
        printf("No students to sort!\n");
        return;
    }

    printf("\n1. Sort by Name (A to Z)");
    printf("\n2. Sort by Percentage (High to Low)");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    for (ptr = *headptr; ptr->next != NULL; ptr = ptr->next)
    {
        for (nextnode = ptr->next; nextnode != NULL;
             nextnode = nextnode->next)
        {
            if ((choice == 1 && strcmp(ptr->name, nextnode->name) > 0) ||
                (choice == 2 && ptr->percentage < nextnode->percentage))
            {
                // Swap roll number
                temp_roll = ptr->rollno;
                ptr->rollno = nextnode->rollno;
                nextnode->rollno = temp_roll;

                // Swap name
                strcpy(temp_name, ptr->name);
                strcpy(ptr->name, nextnode->name);
                strcpy(nextnode->name, temp_name);

                // Swap percentage
                temp_percentage = ptr->percentage;
                ptr->percentage = nextnode->percentage;
                nextnode->percentage = temp_percentage;
            }
        }
    }

    if (choice == 1 || choice == 2)
        printf("Students sorted successfully!\n");
    else
        printf("Invalid choice!\n");
}

