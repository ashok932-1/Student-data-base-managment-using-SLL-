#include"header.h"
void stud_add(stu **ptr)
{
	stu *new;
	new=malloc(sizeof(stu));
	new->rollno=auto_roll(*ptr);
	printf("\033[32m enter student name percantage \033[0m \n");
	scanf("%s%f",new->name,&new->percantage);
	new->next=0;
	if(*ptr==0)
		*ptr=new;
	else
	{
		stu *last=*ptr;
		while(last->next)
			last=last->next;
		last->next=new;
	}

}
int auto_roll(stu *ptr)
{
	int roll=1;
	stu *temp;
	while(1)
	{
		temp=ptr;
		int found=0;
		while(temp!=NULL)
		{
			if(temp->rollno==roll)
			{
				found=1;
				break;
			}
			temp=temp->next;
		}
		if(!found)
			
                return roll;
		 
                 roll++;


	}




}
