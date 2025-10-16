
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
    struct student s[3];

    int i;
    for (i = 0; i < 3; i++) // 2
    {
        printf("enter student%d info : \n", i + 1);
        printf("enter name : ");
        scanf("%s", s[i].name);
        printf("enter rno : ");
        scanf("%d", &s[i].rno);
        printf("enter marks : ");
        scanf("%f", &s[i].marks);
    }

    for (i = 0; i < 3; i++)
    {
        printf("student%d info : \n", i + 1);
        printf("student name : %s\n", s[i].name);
        printf("student rno : %d\n", s[i].rno);
        printf("student marks : %.2f\n\n", s[i].marks);
        printf("---------------------------------\n");
    }
}