#include "header.h"
void stud_del(stu **ptr)
{
	if(*ptr==0)
	{
		printf("*** NO RECORDS PRESENT ***\n ");
		return ;
	}

	char choice;
	printf("r/R : enter roll to delete \n n/N : enter a name to delete \n");
	scanf(" %c",&choice);
	if(choice == 'r' || choice=='R')
	{
		int rollno;
		printf(" enter a rollno : \n");
		scanf("%d",&rollno);
		stu *del=*ptr,*prev=0;
		while(del)
		{
			if(del->rollno==rollno)
			{
				if(prev)
					prev->next=del->next;
				else
					*ptr=del->next;
				free(del);
				printf("Record is deleted \n");
			}
			prev=del;
			del=del->next;
                        return;
		}
        printf(" Rollno is not found\n");

	}
else if(choice=='n' || choice =='N')
{
	char name[50];
	printf("Enter name : ");
	scanf("%s",name);
	stu *del=*ptr,*prev=0;
	while(del)
	{
		if(strcmp(del->name,name)==0)
		{
			printf("Deleting roll %d with name %s\n ",del->rollno,del->name);
			if(prev)
				prev->next=del->next;
			else
				*ptr=del->next;
			free(del);
			printf("Record is deleted\n");
		}
       prev=del;
del=del->next;
return;
	}

printf("Name not found\n");
}
}
