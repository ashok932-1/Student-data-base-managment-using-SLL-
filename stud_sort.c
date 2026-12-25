#include "header.h"
int count_node(stu *ptr)
{
int c=0;
while(ptr)
{
c++;
ptr=ptr->next;

}

return c;
}
void sort_rollno(stu *ptr)
{
if(ptr==0)
{
printf("No Records  Found \n");
return;
}
stu *p1=ptr,*p2,t;
int i,j,c=count_node(ptr);
for(i=0;i<c-1;i++)
{
p2=p1->next;
for(j=0;j<c-1-i;j++)
{
if(p1->rollno > p2->rollno)
{
t.rollno=p1->rollno;
strcpy(t.name,p1->name);
t.percantage=p1->percantage;


p1->rollno=p2->rollno;
strcpy(p1->name,p2->name);
p1->percantage=p2->percantage;

p2->rollno=t.rollno;
strcpy(p2->name,t.name);
p2->percantage=t.percantage;



}
p2=p2->next;
}
p1=p1->next;
}
}

void sort_list(stu *ptr)
{
	system("clear");
	if(ptr==0)
	{
		printf("NO records found\n");
		return ;
	}
	int i,j,c=count_node(ptr);
	stu *p1=ptr,*p2,t;
	char op;
	printf("\033[31mm Enter \n R/r : sort with rollno \n N/n :sort with name\n P/p sort with percantage\033[0m\n");
	scanf(" %c",&op);
	if(op=='r' ||op=='R')
		sort_rollno(ptr);
	else if(op=='N' || op=='n')
	{
		for(i=0;i<c-1;i++)
		{
			p2=p1->next;
			for(j=0;j<c-1-i;j++)
			{
				if(strcmp(p1->name , p2->name)>0)
				{
					t.rollno=p1->rollno;
					strcpy(t.name,p1->name);
					t.percantage=p1->percantage;


					p1->rollno=p2->rollno;
					strcpy(p1->name,p2->name);
					p1->percantage=p2->percantage;

					p2->rollno=t.rollno;
					strcpy(p2->name,t.name);
				}
				p2=p2->next;
			}
			p1=p1->next;
		}
	}
	else if(op=='p' || op=='P')
	{

		for(i=0;i<c-1;i++)
		{
			p2=p1->next;
			for(j=0;j<c-1-i;j++)
			{
				if(p1->percantage > p2->percantage)
				{
					t.rollno=p1->rollno;
					strcpy(t.name,p1->name);
					t.percantage=p1->percantage;


					p1->rollno=p2->rollno;
					strcpy(p1->name,p2->name);
					p1->percantage=p2->percantage;

					p2->rollno=t.rollno;
					strcpy(p2->name,t.name);
				}
				p2=p2->next;
			}
			p1=p1->next;
		}
	}
	else 
		printf("Unkwon option\n");
	printf("\003[31m************* Sorted list successfully *****************\003[0m\n");
}





