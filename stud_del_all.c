#include "header.h"
void stud_del_all(stu **ptr)
{int c=0;
	if(*ptr==0)
	{
		printf("No records Found\n ");
		return;
	}
	stu *del=*ptr;
	while(del)
	{
		*ptr=del->next;
		free(del);
		printf("Delete Node : %d\n ",c++);
		sleep(1);
		del=*ptr;
	}
	printf("ALL NODES DELETED\n");
}
