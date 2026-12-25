#include "header.h"
void save_exit_menu(stu *ptr)
{
	char ch;
	printf("S/s  : save and exit \n E/e exit withot saving\n");
	scanf(" %c",&ch);

	if(ch=='S' || ch=='s')
	{
		stud_save(ptr);
		exit(0);
	}
	else if(ch=='E' || ch == 'e')
	{
		exit(0);
	}
	printf("Invalid choice \n");

}
