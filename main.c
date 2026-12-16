#include"student.h"
int main()
{
SLL * head =0;
//int c;
char ch;
head=load_records();
show_list(head);
while(1)
{
printf("Enter choice\n");
printf("a/A)Add\nd/D)Delete node\nl/L)Delete all\ns/S)Show\nm/M)Modify\nr/R)reverse\nt/T)Sort\nv/V)save to file\ne/E)Exit\n");
scanf(" %c",&ch);
switch(ch)
{
case 'a':
case 'A':
   add(&head);
   break;
case 'd':
case 'D':
   delete_record(&head);
   break;
case 'l':
case 'L':
   delete_all(&head);
   break;
case 's':
case 'S':
   show_list(head);
   break;
case 'm':
case 'M':
   modify(head);
   break;
case 'r':
case 'R':
   reverse(&head);
   break;
case 't':
case 'T':
   sort(head);
   break;
case 'v':
case 'V':
   save_record(head);
   break;
case 'e':
case 'E':
    return 0;
default:
printf("Invalid Choice\n");
}

}
return 0;

}
