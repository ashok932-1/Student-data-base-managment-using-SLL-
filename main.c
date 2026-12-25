#include "header.h"
int main()
{
stu *head=0;
char choice;
while(1)
{
printf("\033[31m--------------------------------\n");
printf("***** STUDENT RECORD MENU *****\n");
printf("a/A : Add new record\n");
printf("d/D : Delete a record\n");
printf("s/S : Show the list\n");
printf("v/V : Save\n");
printf("e/E : Exit\n");
printf("t/T : Sort the list\n");
printf("l/L : Delete all the records\n");
printf("m/M : modify the student\n");
printf("r/R : Reverse the list\033[0m \n ");

scanf(" %c",&choice);
switch(choice)
{
case 'a':case 'A':stud_add(&head); break;
case 'd':case 'D':stud_del(&head); break;
case 's': case 'S':stud_show(head);break;
case 'l' : case 'L':stud_del_all(&head);break;
case 'v':case 'V' :stud_save(head);break;
case 'e' : case 'E' : save_exit_menu(head);break;
case 't' : case 'T' : sort_list(head); break;
case 'm' : case 'M' : stud_mod(&head);break;
case 'r' : case 'R' :stud_reverse(&head);break;
default : printf("\033[32m Invalid choce \033[0m\n");

}


}

}
