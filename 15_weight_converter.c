// Write a program to convert weight gram into kg.
#include <stdio.h>
void main()
{
    float kg, gram;
    printf("enter weight in kg : ");
    scanf("%f", &kg);
    gram = kg * 1000;
    printf("weight in gram = %.0f gram", gram);
}