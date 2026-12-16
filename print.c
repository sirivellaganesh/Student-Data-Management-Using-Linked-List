#include"student.h"
void show_list(SLL*head)
{
SLL*ptr=head;
if(head==NULL)
{
printf("No student record available\n");
return ;
}
printf("-----------------------------------------------------\n");
printf("%-10s %-30s %s\n","ROLL No.","Name","Percentage");
printf("-----------------------------------------------------\n");
while(ptr)
{
printf("%-10d %-30s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
printf("-----------------------------------------------------\n");
}
