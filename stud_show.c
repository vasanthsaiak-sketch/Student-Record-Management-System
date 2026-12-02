#include<stdio.h>
#include<stdlib.h>
#include"student.h"

void show_students(SLL *headptr){
	SLL *ptr;
	if(headptr == NULL){
		printf("No records found\n");
		return;
	}
	ptr = headptr;
	while(ptr != NULL){
		printf("\nRoll number : %d",ptr->rollno);
		printf("\nName : %s",ptr->name);
		printf("\nPercentage : %f",ptr->percentage);

		ptr = ptr->next;
	}
}
