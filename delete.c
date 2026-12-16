#include"student.h"
void delete_record(SLL **head)
{
if(*head==0)
{
printf("Record not found\n");
return;
}
char ch;
int m;
char n[20];
SLL*del=*head,*prev;
printf("Enter your choice\n");
printf("r/R)Rollno\nn/N)Name\n");
scanf(" %c",&ch);
switch(ch)
{
case 'r':
case 'R':
 printf("Enter the roll no to be deleted\n");
 scanf(" %d",&m);
 while(del)
 {
 if(del->rollno==m)
 {
 if(del==*head)
 {
 *head=del->next;
 }
 else
 prev->next=del->next;
 free(del);
 return;
 }       
 prev=del;
 del=del->next;
 }
printf("rollno not found\n");
break;
case 'n':
case 'N':
printf("Enter the name\n");
scanf("%s",n);
while(del)
{
if(strcmp(del->name,n)==0)
{
if(*head==del)
*head=del->next;
else
prev->next=del->next;
free(del);
return;
}
prev=del;
del=del->next;
}
printf("name not found\n");
break;
default :printf("not deleted\n");
}
}
