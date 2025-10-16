// Write a program using a do...while loop that keeps displaying the message:
// “papa please purchased bike “
// Until the user presses 1 .
#include <stdio.h>
void main()
{
    int num;
    do
    {
        printf("papa please purchesd bike\n");
        printf("press 1 if not purches bike : ");
        scanf("%d", &num); // 6
    } while (num == 1);
    printf("thanks papa for purchesing bike");
}