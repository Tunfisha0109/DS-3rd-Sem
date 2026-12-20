// WAP to define a C structure named Student (roll_no, name, branch and batch_no) and also 
// to access the structure members using Pointer.

#include <stdio.h>

struct student{
     int roll_no;
     char name[50];
     char branch[50];
     int batch_no;  
};
void main(){
    struct student *s;

    printf("Enter the student rollno:");
    scanf("%d",& s->roll_no);

    printf("Enter the student name:");
    scanf("%s", s->name);

    printf("Enter the student branch:");
    scanf("%s", s->branch);

    printf("Enter the student batchno:");
    scanf("%d",& s->batch_no);

    printf("\n<---student information--->\n");
    printf("Student roll no.:%d\n", s->roll_no);
    printf("Student name:%s\n", s->name);
    printf("Student branch name:%s\n", s->branch);
    printf("Student batch no.:%d\n", s->batch_no);
}