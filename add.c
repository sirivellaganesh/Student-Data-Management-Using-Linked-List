#include"student.h"
void add(SLL**head)
{
SLL *new=(SLL*)malloc(sizeof(SLL));
SLL*ptr,*pos,*prev;
int j=1;
ptr=*head;
while(ptr)
{
if(ptr->rollno==j)
{
j++;
ptr=*head;
}
else
ptr=ptr->next;
}
new->rollno=j;
printf("Enter the name and percentage\n");
scanf("%s %f",new->name,&new->percentage);
if(*head==0||new->rollno<(*head)->rollno)
{
new->next=*head;
*head=new;
}
else
{
pos=*head;
while(pos)
{
if(pos->rollno>new->rollno)
{
prev->next=new;
new->next=pos;
return;
}
else
{
prev=pos;
pos=pos->next;
}
}

prev->next=new;
new->next=NULL;
}
}
