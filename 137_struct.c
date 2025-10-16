// how to take structure value by user
#include <stdio.h>
#include <string.h>
struct student
{
    char name[20];
    int rno;
    float marks;
};

void main()
{
    struct student s1, s2, s3;

    printf("enter student1 info : \n");
    printf("enter name : ");
    scanf("%s", s1.name);
    printf("enter rno : ");
    scanf("%d", &s1.rno);
    printf("enter marks : ");
    scanf("%f", &s1.marks);

    printf("enter student2 info : \n");
    printf("enter name : ");
    scanf("%s", s2.name);
    printf("enter rno : ");
    scanf("%d", &s2.rno);
    printf("enter marks : ");
    scanf("%f", &s2.marks);

    printf("student 1 info : \n");
    printf("student name : %s\n", s1.name);
    printf("student rno : %d\n", s1.rno);
    printf("student marks : %.2f\n\n", s1.marks);

    printf("student 2 info : \n");
    printf("student name : %s\n", s2.name);
    printf("student rno : %d\n", s2.rno);
    printf("student marks : %.2f\n\n", s2.marks);
}