//. Write a program using switch-case to print your friend's name based on the first letter of their name.
#include <stdio.h>
void main()
{
    char first_later;
    printf("enter frist later of name : ");
    scanf("%c", &first_later);
    switch (first_later)
    {
    case 'c':
        printf("chetan patel");
        break;
    case 'p':
        printf("pawan rajput");
        break;
    case 'd':
        printf("deepak rajput");
        break;
    case 'n':
        printf("naveen sharma");
        break;
    default:
        printf("you have not friend which name start with %c", first_later);
    }
}