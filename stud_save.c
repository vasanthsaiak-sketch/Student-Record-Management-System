
#include <stdio.h>
#include <stdlib.h>
#include "student.h"

// Data to store in the file (without next pointer)
typedef struct
{
    int rollno;
    char name[50];
    float percentage;
} StudentData;


// FUNCTION 1: SAVE STUDENTS
void save_students(SLL *headptr)
{
    FILE *fp;
    SLL *ptr;
    StudentData data;

    // Open file for writing
    fp = fopen("student.dat", "wb");

    if (fp == NULL)
    {
        printf("File cannot be opened!\n");
        return;
    }

    ptr = headptr;

    // Write each student into the file
    while (ptr != NULL)
    {
        data.rollno = ptr->rollno;
        snprintf(data.name, sizeof(data.name), "%s", ptr->name);
        data.percentage = ptr->percentage;

        fwrite(&data, sizeof(data), 1, fp);

        ptr = ptr->next;
    }

    fclose(fp);

    printf("Student records saved successfully!\n");
}


// FUNCTION 2: LOAD STUDENTS
void load_students(SLL **headptr)
{
    FILE *fp;
    SLL *new, *ptr;
    StudentData data;

    // Open file for reading
    fp = fopen("student.dat", "rb");

    if (fp == NULL)
    {
        printf("No saved records found!\n");
        return;
    }

    // Read records from file
    while (fread(&data, sizeof(data), 1, fp) == 1)
    {
        new = (SLL *)malloc(sizeof(SLL));

        if (new == NULL)
        {
            printf("Memory allocation failed!\n");
            fclose(fp);
            return;
        }

        new->rollno = data.rollno;
        snprintf(new->name, sizeof(new->name), "%s", data.name);
        new->percentage = data.percentage;
        new->next = NULL;

        // Insert loaded node into linked list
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
    }

    fclose(fp);

    printf("Student records loaded successfully!\n");
}

