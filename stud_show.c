#include "header.h"
void stud_show(stu *ptr)
{
	if(ptr==0)
	{
		printf("No records to show\n");
		return;
	}
	printf("RollNO  Name Percantage\n");
	while(ptr)
	{
		printf("%d      %s        %.2f  \n",ptr->rollno,ptr->name,ptr->percantage);
		ptr=ptr->next;
	}
}
