#include"student.h"
SLL*load_records(void)
{
FILE *fp;
int rollno;
char name[20];
float percentage;
SLL*head=NULL,*ptr;

fp=fopen("student.dat","r");
if(fp==0)
{
printf("File is not created yet\n");
return NULL;
}
while(fscanf(fp,"%d %s %f",&rollno,name,&percentage)==3)
{
SLL *new=(SLL*)malloc(sizeof(SLL));
new->rollno=rollno;
strcpy(new->name,name);
new->percentage=percentage;
new->next=NULL;
if(head==NULL)
head=new;
else
{
ptr=head;
while(ptr->next)
ptr=ptr->next;
ptr->next=new;
}
}
fclose(fp);
return head;
}
void save_record(SLL*head)
{
//if(head==0)
//{
//printf("No records found\n");
//return ;
//}
FILE*fp=fopen("student.dat","w");
if(fp==0)
{
printf("cannot open the file\n");
return;
}
SLL*ptr=head;
while(ptr)
{
fprintf(fp,"%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}
printf("Data saved in the file\n");
fclose(fp);
}
