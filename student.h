#ifndef STUDENT_H
#define STUDENT_H
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
}SLL;
SLL*load_records(void);
void add(SLL**head);
void show_list(SLL*head);
void save_record(SLL*head); 
void delete_record(SLL**head);
void modify(SLL*head);
void reverse(SLL**head);
void sort(SLL*head);
void delete_all(SLL**head);
#endif
