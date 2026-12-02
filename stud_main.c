
#include <stdio.h>
#include "student.h"

int main()
{
    SLL *head = NULL;
    char choice;

    load_students(&head);

    while (1)
    {
        printf("\n===== STUDENT RECORD MANAGEMENT =====\n");
        printf("a. Add Student\n");
        printf("d. Delete Student\n");
        printf("s. Show Students\n");
        printf("m. Modify Student\n");
        printf("v. Save Students\n");
        printf("t. Sort Students\n");
        printf("l. Delete All Students\n");
        printf("r. Reverse List\n");
        printf("e. Exit\n");

        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch (choice)
        {
            case 'a':
            case 'A':
                add_students(&head);
                break;

            case 'd':
            case 'D':
                del_students(&head);
                break;

            case 's':
            case 'S':
                show_students(head);
                break;

            case 'm':
            case 'M':
                modify_students(head);
                break;

            case 'v':
            case 'V':
                save_students(head);
                break;

            case 't':
            case 'T':
                sort_students(&head);
                break;

            case 'l':
            case 'L':
                delete_all(&head);
                break;

            case 'r':
            case 'R':
                reverse_link(&head);
                break;

            case 'e':
            case 'E':
                printf("Do you want to save before exiting? (y/n): ");
                char ans;
                scanf(" %c", &ans);

                if (ans == 'y' || ans == 'Y')
                    save_students(head);

                delete_all(&head);
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}














