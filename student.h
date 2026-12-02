#ifndef STUDENT_H
#define STUDENT_H

typedef struct student{
int rollno;
char name[50];
float percentage;
struct student *next;
}SLL;

void add_students(SLL **);
void del_students(SLL **);
void show_students(SLL *);
void modify_students(SLL *);

void save_students(SLL *);
void load_students(SLL **);

void sort_students(SLL **);
void delete_all(SLL **);
void reverse_link(SLL **);

#endif
 
