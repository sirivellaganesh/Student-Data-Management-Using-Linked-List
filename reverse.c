#include"student.h"
void reverse(SLL**head)
{
int c=0,i;
if(*head==0)
{
printf("Record not found\n");
return ;
}
SLL*ptr=*head;
while(ptr)
{
c++;
ptr=ptr->next;
}
SLL ** a=malloc(sizeof(SLL*)*c);
SLL *t=*head;
for(i=0;i<c;i++)
{
a[i]=t;
t=t->next;
}
for(i=c-1;i>0;i--)
a[i]->next=a[i-1];
a[0]->next=NULL;
*head=a[c-1];
}
