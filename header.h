#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>

typedef struct student
{
int rollno;
char name[30];
float percantage;
struct student *next;
}stu;

void stud_add(stu **);
void next_rollno(stu *);
void stud_del(stu **);
void stud_show(stu *);
void stud_mod(stu **);
void stud_save(stu *);
void sort_rollno(stu *);
void sort_list(stu *);
void stud_del_all(stu **);
void stud_reverse(stu **);
void save_exit_menu(stu *head);
int auto_roll(stu *);
