// continue calculator
#include <stdio.h>
void main()
{
    int num, a, b, c, p;
    do
    {
        printf("<-----welcome to my calculator----->\n");
        printf("1. addition\n");
        printf("2. subtraction\n");
        printf("3. multiplication\n");
        printf("4. division\n");
        printf("select operation  =");
        scanf("%d", &num);
        switch (num)
        {
        case 1:
            printf("you select addition app :\n");
            printf("enter frist num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a + b;
            printf("addition = %d\n", c);
            break;
        case 2:
            printf("you select subtraction app :\n");
            printf("enter frist num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a - b;
            printf("subtraction = %d\n", c);
            break;
        case 3:
            printf("you select multiplication app :\n");
            printf("enter frist num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a * b;
            printf("multiplication = %d\n", c);
            break;
        case 4:
            printf("you select division app :\n");
            printf("enter frist num : ");
            scanf("%d", &a);
            printf("enter second num : ");
            scanf("%d", &b);
            c = a / b;
            printf("division = %d\n", c);
            break;
        default:
            printf("please enter 1 to 4");
        }
        printf("press 1 if you want to continue calculator (exit 0 ) : ");
        scanf("%d", &p);
    } while (p == 1);

    printf("thanks for using my calculator");
}
