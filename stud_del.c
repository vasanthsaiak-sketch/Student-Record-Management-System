#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include"student.h"

void del_students(SLL **headptr){
	SLL *ptr,*prev;
	int roll;

	printf("Enter a roll number to delete: \n");
	scanf("%d",&roll);

	ptr = *headptr;
	prev = NULL;

	while(ptr != NULL && ptr->rollno != roll){
		prev = ptr;
		ptr = ptr->next;
	}

	if(ptr==NULL){
		printf("Student not found\n");
		return;
	}

	if(prev == NULL){
		*headptr = ptr->next;
	}
	else{
		prev->next = ptr->next;
	}
	free(ptr);
	printf("Student deleted successfully..\n");
}

