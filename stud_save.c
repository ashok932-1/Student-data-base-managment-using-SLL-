#include "header.h"
void stud_save(stu *ptr)
{
	FILE *fp;
	fp=fopen("Student.data","w");
	if(ptr==0)
	{
		printf("No records present \n");
		return;
	}
	stu *temp=ptr;
	while(temp)
	{
		fprintf(fp,"%d %s  %.2f\n",temp->rollno,temp->name,temp->percantage);
		temp=temp->next;

	}
	fclose(fp);
	printf("::: DATA SAVED SUCCESSFULLY :::::\n");

}
