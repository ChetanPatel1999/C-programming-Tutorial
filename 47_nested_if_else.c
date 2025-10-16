// club project
#include <stdio.h>
void main()
{
    int age, order;
    printf("enter your age : ");
    scanf("%d", &age); // 45
    if (age >= 18)
    {
        printf("welcome to my club! \n");
        printf("club menue : \n");
        printf("1. sandwitch : 150\n");
        printf("2. burger : 80\n");
        printf("3. cold cofee : 50\n");
        printf("please order : ");
        scanf("%d", &order);
        if (order == 1)
        {
            printf("your  sandwitch is orderd please pay 150 rs");
        }
        else if (order == 2)
        {
            printf("your burger is orderd please pay 80 rs");
        }
        else if (order == 3)
        {
            printf("your cold cofee is orderd please pay 50 rs");
        }
        else
        {
            printf("please select right item");
        }
    }
    else
    {
        printf("you are not adult please try after %d year!", 18 - age);
    }
}