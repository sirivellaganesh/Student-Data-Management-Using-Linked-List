#include"student.h"
void modify(SLL *head)
{
if(head ==0)
{
printf("record not found\n");
return;
}
SLL *ptr=head;
char ch,name[20];
int r;
float f;
printf("Enter the option\n");
printf("R/r)Search using roll no\nN/n)Search using name\nP/p)Search using percentage\n");
scanf(" %c",&ch);
switch(ch)
{
case 'R':
case 'r':
printf("Enter the roll no\n");
scanf(" %d",&r);
while(ptr)
{
if(ptr->rollno==r)
{
printf("%d %s %.2f\n",ptr->rollno ,ptr->name,ptr->percentage);
printf("Enter the updated name and percentage\n");
scanf(" %s %f",ptr->name,&ptr->percentage);
}
ptr=ptr->next;
}
break;
case 'N':
case 'n':
printf("Enter the name\n");
scanf(" %s",name);
while(ptr)
{
if(strcmp(name,ptr->name)==0)
{
printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
}
ptr=ptr->next;
}
printf("Enter the roll no to modify\n");
scanf(" %d",&r);
ptr=head;
while(ptr)
{
if(ptr->rollno==r)
{
printf("Enter the updated name and percentage\n");
scanf("%s %f",ptr->name,&ptr->percentage);
}
ptr=ptr->next;
}
break;
case 'P':
case 'p':
printf("Enter the percentage \n");
scanf("%f",&f);
while(ptr)
{
if(ptr->percentage==f)
{
printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
}
ptr=ptr->next;
}
printf("Enter the roll no to modify\n");
scanf(" %d",&r);
ptr=head;
while(ptr)
{
if(ptr->rollno==r)
{
printf("Enter the updated name and percentage\n");
scanf("%s %f",ptr->name,&ptr->percentage);
}
ptr=ptr->next;
}
break;
}
printf("No matching record is found\n");
}
