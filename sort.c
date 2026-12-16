#include"student.h"
void sort(SLL *head)
{
if(head==0)
{
printf("Record not found\n");
return;
}
SLL *ptr=head;
int c=0,i,j;
char ch;
while(ptr)
{
c++;
ptr=ptr->next;
}
printf("Enter the option\n");
printf("N/n)sort with name\nP/p)sort with percentage\n");
scanf(" %c",&ch);
SLL *p1=head,*p2,t;
switch(ch)
{
case 'N':
case 'n':

for(i=0;i<c-1;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(strcmp(p1->name,p2->name)>0)
{
t.rollno=p1->rollno;
strcpy(t.name,p1->name);
t.percentage=p1->percentage;

p1->rollno=p2->rollno;
strcpy(p1->name,p2->name);
p1->percentage=p2->percentage;

p2->rollno=t.rollno;
strcpy(p2->name,t.name);
p2->percentage=t.percentage;
}
p2=p2->next;
}
p1=p1->next;
}
break;
case 'P':
case 'p':
for(i=0;i<c-1;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(p1->percentage>p2->percentage)
{

t.rollno=p1->rollno;
strcpy(t.name,p1->name);
t.percentage=p1->percentage;

p1->rollno=p2->rollno;
strcpy(p1->name,p2->name);
p1->percentage=p2->percentage;

p2->rollno=t.rollno;
strcpy(p2->name,t.name);
p2->percentage=t.percentage;
}
p2=p2->next;
}
p1=p1->next;
}
break;
}
}
