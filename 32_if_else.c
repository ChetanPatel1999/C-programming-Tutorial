// 1.Write a program to read the age of a candidate and determine whether he is eligible to
//  cast his/her own vot
#include <stdio.h>
void main()
{
    int age;
    printf("enter a num : ");
    scanf("%d", &age); //5
    if (age >= 18)
    {
        printf("you can vote");
    }
    else
    {
        printf("you can not vote");
    }
}