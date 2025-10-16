// structure in c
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
    // printf("size of struct = %d\n", sizeof(struct student));
    struct student s1 = {"chetan", 101, 56.89}, s2, s3;

    strcpy(s2.name, "ram");
    s2.rno = 102;
    s2.marks = 78.90;

    printf("student 1 info : \n");
    printf("student name : %s\n", s1.name);
    printf("student rno : %d\n", s1.rno);
    printf("student marks : %.2f\n\n", s1.marks);

    printf("student 2 info : \n");
    printf("student name : %s\n", s2.name);
    printf("student rno : %d\n", s2.rno);
    printf("student marks : %.2f\n", s2.marks);
}