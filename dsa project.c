#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
typedef struct student
{
char name[20];
int rollno;
float percentage;
struct student *next;
}student;

student *headptr=0;
student* search_rollno(int r1);
int main()
{
student s;//structure variable
int choice;
while(1)
{
printf("ENTER YOUR CHOICE:\n1] ADD STUDENT DETAILS\n2] DELETE STUDENT DETAILS\n3] DISPLAY STUDENT DETAILS\n4] MODIFY STUDENT DETAILS\n5] SORT STUDENT DETAILS\n6] REVERSE THE LIST\n7] DELETE ALL STUDENT DETAILS\n8] SAVE THE FILE\n9] EXIT THE FILE\n");
scanf("%d",&choice);
switch(choice)
{
case 1:stud_add(); break;
case 2:stud_del(); break;
case 3:display(); break;
case 4:modify();break;
case 5:sort_list();break;
case 6:reverse_list();break;
case 7:delete_all();break;
case 8:save_file();break;
case 9:exit_file();break;
default:printf("invalid choice\n");break;
}
}
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void stud_add()
{
int c=1;
student *n;
n=malloc(sizeof(student));
printf("enter the name and percentage\n");
scanf("%s %f",n->name,&n->percentage);
if(headptr==0)
{
headptr=n;
n->next=0;
n->rollno=c;
return;
}
int max=0;
student *i=headptr;
student *j=headptr;
while(i!=0)
{
if((i->rollno)>max)
max=i->rollno;
i=i->next;
c++;
}
while(j->next!=0)
j=j->next;

j->next=n;
n->next=0;
n->rollno=max+1;
return;
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void stud_del()
{
int choice;
//int c,c1;
printf("enter your choice:\n1) BASED ON NAME \n2) BASED ON ROLLNO\n");
scanf("%d",&choice);
if(headptr==0)
{
printf("no student records to delete\n");
return;
}
student *p;
switch(choice)
{
case 1:name_based();break;
case 2:rollno_based();break;
default:printf("Invalid choice\n");
}

}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int ct()
{
int count=0;
student *s=headptr;
while(s!=0)
{
s=s->next;
count++;
}
return count;
}
////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int name_based()
{
int c=0,i=0;
student *p=headptr;
student *q=0;
int count=ct();
//char n[count][20];
char choice[20];
student n[count];
printf("enter the name of student whose record should be deleted:\n");
scanf("%s",choice);
while(p!=0)
{
if(strcmp(p->name,choice)==0)
{
strcpy(n[c].name,choice);
n[c].rollno=p->rollno;
n[c].percentage=p->percentage;
c++;
}
p=p->next;
}
if(c==0)
{
printf("name of the student not found in the list\n");
return;
}
if(c==1)
{
p=headptr;
while(p!=0)
{
if(strcmp(p->name,choice)==0)
{
if(headptr->next==0)
{
free(p);
headptr=0;
return;
}
else
{
q->next=p->next;
free(p);
return;
}
}
q=p;
p=p->next;
}
}

if(c>1)
{
for(int i=0;i<c;i++)
{
printf("%s      %d       %f\n",n[i].name,n[i].rollno,n[i].percentage);
}
//printf("enter the roll no from this list to delete\n");
rollno_based();
}
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int rollno_based()
{
int choice,c=0;
student *p=headptr;
student *q=0;
printf("enter the roll no of the student to delete the record\n");
scanf("%d",&choice);
while(p!=0)
{
if(p->rollno==choice)
{
if(headptr->next==0)
{
free(p);
headptr=0;
return;
}
else if(p==headptr)
{
p=p->next;
headptr=p;
}
else
{
q->next=p->next;
free(p);
return;
}
c++;
}
q=p;
p=p->next;

}
if(c==0)
{
printf("roll no of the student not found\n");
return;
}
printf("rollno deleted sucessfully\n");
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void display()
{
student *s=headptr;
while(s!=0)
{
printf("%s  %f   %d\n",s->name,s->percentage,s->rollno);
s=s->next;
}
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void modify()
{
int choice;
printf("enter your choice of whose details you want to update\n1)rollno\n 2) name\n 3) percentage\n");
scanf("%d",&choice);
switch(choice)
{
case 1:update_rollno();break;
case 2:update_name();break;
case 3:update_percentage();break;
default:printf("invalid choice\n");
}

}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void update_rollno()
{
int r,c=0;
student *p=headptr;
printf("enter the roll no of the student whose data should be updated\n");
scanf("%d",&r);
while(p!=0)
{
if(r==(p->rollno))
{
/////////////////////////////////
modify_data(p);
c++;
printf("data modified successfully\n");
return;
////////////////////////////////
}
p=p->next;
}
if(c==0)
{
printf("roll no not found\n");
return;
}
}
///////////////////////////////////////////////////////////////////////////////////////////////////
void update_name()
{
int c=0,count=0,r1;
char n[20];
student *p=headptr;
student *q;
printf("enter the name of the student whose data should be updated\n");
scanf("%s",n);
while(p!=0)
{
if(strcmp((p->name),n)==0)
{
count++;
}
p=p->next;
}
if(count==0)
{
printf("name not found\n");
return;
}

p=headptr;
while(p!=0)
{
if(strcmp((p->name),n)==0)
{
/////////////////////////////////
if(count==1)
{
modify_data(p);
return;
}
else if(count>1)
{
printf("there are %d students with the same name,please enter the roll no of the student to find the student and modify details",count);
scanf("%d",&r1);
q=search_rollno(r1);
modify_data(q);
return;
}
c++;
printf("data modified successfully\n");
//return
////////////////////////////////
}
p=p->next;
}
if(c==0)
printf("name not found\n");
}
/////////////////////////////////////////////////////////////////////////////////////////////////////
void modify_data(student *p)
{
    int choice;
//while(1)
{
printf("enter the choice of which details you want to change:\n1) name\n2) rollno\n3) percentage\n");
scanf("%d",&choice);
switch(choice)
{
case 1:modify_name(p);break;
case 2:modify_rollno(p);break;
case 3:modify_percentage(p);break;
case 4:exit(0);
default:printf("invalid choice\n");
}
}
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void modify_name(student *p)
{
char n[20];
printf("enter the new name which you want to change:\n");
scanf("%s",n);
strcpy((p->name),n);
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void modify_rollno(student *p)
{
int r;
student *q=headptr;
printf("enter the new rollno which you want to change:\n");
scanf("%d",&r);
while(q!=0)
{
if((q->rollno)==r)
{
printf("roll no shouldn't be same!\n");
return;
}
q=q->next;
}
(p)->rollno=r;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void modify_percentage(student *p)
{
float q;
printf("enter the new percentage which you want to change:\n");
scanf("%f",&q);
(p)->percentage=q;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
student* search_rollno(int r1)
{
int c=0;
student *p=headptr;
while(p!=0)
{
if(p->rollno==r1)
{
c++;
return p;
}
p=p->next;
}
if(c==0)
printf("rollno not found\n");
return 0;
}
/////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void update_percentage()
{
int c=0,count=0,r1;
float n;
student *p=headptr;
student *q;
printf("enter the percentage of the student whose data should be updated\n");
scanf("%f",&n);
while(p!=0)
{
if((p->percentage)==n)
{
count++;
}
p=p->next;
}

p=headptr;
while(p!=0)
{
if((p->percentage)==n)
{
/////////////////////////////////
if(count==1)
{
modify_data(p);
return;
}
else if(count>1)
{
printf("there are %d students with the same percentage,please enter the roll no of the student to find the student and modify details",count);
scanf("%d",&r1);
q=search_rollno(r1);
modify_data(q);
return;
}
c++;
printf("data modified successfully\n");
return;
////////////////////////////////
}
p=p->next;
}
if(c==0)
printf("percentage not found\n");
}
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//1 a 1 1 b 2 1 c 3 1 d 4 1 e 5 1 a 6 1 b 7 1 a 8 1 b 9 1 f 10
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void sort_list()
{
int choice;
student *p=headptr;
printf("enter the means in which you want to sort the list\n1) rollno\n 2) name\n 3) percentage\n:");
scanf("%d",&choice);
switch(choice)
{
case 1:sort_rollno(choice);break;
case 2:sort_rollno(choice);break;
case 3:sort_rollno(choice);break;
default:printf("INVALID CHOICE\n");
}
}

void sort_rollno(int choice)
{
int i,j,count=0;
student *p=headptr;
student *q=headptr;
char temp3[20];
float temp1;
int temp;
if(headptr==0)
{
printf("no nodes present to sort the data\n");
return;
}
while(p!=0)
{
count++;
p=p->next;
}

for(i=0;i<count-1;i++)
{
p=headptr;
for(j=0;j<count-i-1;j++)
{
if(((p->rollno)>(p->next->rollno))&&(choice==1))
{
temp=p->rollno;
p->rollno=p->next->rollno;
p->next->rollno=temp;

temp1=p->percentage;
p->percentage=p->next->percentage;
p->next->percentage=temp1;

strcpy(temp3,p->name);
strcpy(p->name,p->next->name);
strcpy(p->next->name,temp3);
}
/////////////////////////////////////////////////////////////
else if((strcmp(p->name,p->next->name)==0)&&(choice==2))
{
if((p->rollno)>(p->next->rollno))
{
temp=p->rollno;
p->rollno=p->next->rollno;
p->next->rollno=temp;

temp1=p->percentage;
p->percentage=p->next->percentage;
p->next->percentage=temp1;

strcpy(temp3,p->name);
strcpy(p->name,p->next->name);
strcpy(p->next->name,temp3);
}
}
////////////////////////////////////////////////////////////
else if((strcmp(p->name,p->next->name)>0)&&(choice==2))
{
temp=p->rollno;
p->rollno=p->next->rollno;
p->next->rollno=temp;

temp1=p->percentage;
p->percentage=p->next->percentage;
p->next->percentage=temp1;

strcpy(temp3,p->name);
strcpy(p->name,p->next->name);
strcpy(p->next->name,temp3);
}
/////////////////////////////////////////////////////////////
else if(((p->percentage)==(p->next->percentage))&&(choice==3))
{
if((p->rollno)>(p->next->rollno))
{
temp=p->rollno;
p->rollno=p->next->rollno;
p->next->rollno=temp;

temp1=p->percentage;
p->percentage=p->next->percentage;
p->next->percentage=temp1;

strcpy(temp3,p->name);
strcpy(p->name,p->next->name);
strcpy(p->next->name,temp3);
}
}
///////////////////////////////////////////////////////////////
else if(((p->percentage)>(p->next->percentage))&&(choice==3))
{
temp=p->rollno;
p->rollno=p->next->rollno;
p->next->rollno=temp;

temp1=p->percentage;
p->percentage=p->next->percentage;
p->next->percentage=temp1;

strcpy(temp3,p->name);
strcpy(p->name,p->next->name);
strcpy(p->next->name,temp3);
}
p=p->next;
}
}
}
///////////////////////////////////////////////////////////////
void reverse_list()
{
student *p,*q=0,*r;
p=headptr;
r=headptr->next;
while(p!=0)
{
r=p->next;
p->next=q;
q=p;
p=r;
}
headptr=q;
}
//////////////////////////////////////////////////////////////////
void delete_all()
{
if(headptr==0)
{
printf("no nodes to delete\n");
return;
}
student *p=headptr,*q=0,*r=headptr->next;
while(r!=0)
{
p->next=r->next;
free(r);
r=p->next;
}
free(p);
headptr=0;
printf("all nodes deleted successfully\n");
}
//////////////////////////////////////////////////////////////////
void save_file()
{
FILE *f1=fopen("student_data_base","w+");
student *s=headptr;
while(s!=0)
{
fprintf(f1,"%s  %f   %d\n",s->name,s->percentage,s->rollno);
s=s->next;
}
fclose(f1);
}
//////////////////////////////////////////////////////////////////
void exit_file()
{
int choice;
printf("enter the choice:\n1) exit without saving\n2) save and exit\n");
scanf("%d",&choice);
if(choice==2)
{
save_file();
printf("file saved successfully\n");
exit(0);
}
else if(choice==1)
{
printf("file not saved\n");
exit(0);
}
else
{
printf("invalid choice\n");
}
}
