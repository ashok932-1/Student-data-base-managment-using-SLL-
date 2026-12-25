#include"header.h"
void stud_reverse(stu ** ptr)
{
if(*ptr==0)
{
printf("**** NO RECORDS PRESENT TO REVERSE THE LIST \n");
return ;
}
stu *prev=0,*first=*ptr,*next=0;
while(first!=0)
{
next=first->next;// store next node 
first->next=prev; // reverse link
prev=first;// move prev forward 
first=next;// move curr forward
}
*ptr=prev; //
printf(":::: LIST REVERSED SUCCESSFULLY ::::\n");

}
