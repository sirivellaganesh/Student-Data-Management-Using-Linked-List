#include"student.h"
void delete_all(SLL**head)
{
SLL*del=*head;
if(*head==0)
{
printf("Record not found\n");
return;
}
while(del)
{
*head=del->next;
free(del);
del=*head;
}
printf("All node is deleted\n");
}
