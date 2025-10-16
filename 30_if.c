// example of if
#include <stdio.h>
void main()
{
    int age;
    printf("Enter your age: ");
    scanf("%d", &age); // 5
    printf("Playing video games.\n");
    // Check age condition
    if (age >= 18)
    {
        printf("Driving a bike.\n");
        printf("Voting in an election.\n");
    }
    printf("Eating dinner.\n");
}