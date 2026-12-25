#include "header.h"
void stud_mod(stu **ptr)
{
	if(*ptr==0)
	{
		printf("**** No records present ****\n");
		return;
	}
	char choice;
	int roll;
	char name[20];
	float percentage;
	stu *temp=*ptr;
	printf("\003[31m Enter Which record to search for Modification \003[0m \n");
	printf("R/r : to search a rollno \n ");
	printf("N/n : to search a name   \n");
	printf("P/p : to search a percantage based \n");
	scanf(" %c",&choice);
	switch(choice)
	{
		case 'R' : case 'r' :
			printf("Enter a rollno to modify : ");
			scanf("%d",&roll);
			while(temp)
			{ 
				if(temp->rollno == roll )
				{
					printf("Enter new name and percantage :\n");
					scanf("%s%f",temp->name,&temp->percantage);
					printf("Records modifed successfully.\n");  
					return;

				}                 

				temp=temp->next;



			}
			printf("Roll not found.\n"); 
			break;



		case 'N' : case 'n' : printf("Enter name to search : ");
				      scanf("%s",name);               
				      while(temp)
				      {
					      if(strcmp(temp->name,name)==0)
					      {
						      printf("Records found with name %s ( roll no %d).\n",temp->name,temp->rollno);
						      printf("Enter rollno to confrom to modification : ");
						      scanf("%d",&roll);
						      if(temp->rollno== roll)
						      {

							      printf("Enter new name and percantage :\n ");
							      scanf("%s%f",temp->name,&temp->percantage);
							      printf("Record modification successfully\n");
							      return;


						      }

					      }

					      temp=temp->next;



				      }

				      printf("Name not found.\n");
				      break;

		case 'P' : case 'p' : printf("Enter percantage to search : \n");
				      scanf("%f",&percentage);
				      while(temp)
				      {
					      if(temp->percantage == percentage )
					      {
						      printf("Record  found with percantage % .2f (rollno %d ).\n",temp->percantage,temp->rollno);
						      printf("Enter a rollno to confrom to modification : ");
						      scanf("%d",&roll);
						      if(temp->rollno== roll)
						      {
							      printf("Enter new name and percantage : \n");
							      scanf("%s %2f",temp->name,&temp->percantage);
							      printf("Record modifed successfully.\n");
							      return;

						      }


					      }
					      temp=temp->next;

				      }
				      printf("Percantage not found.\n");
				      break;

		default :printf("Your enterd Invalid option.\n");


	}
}
