// wap to print all array element sum.
#include <stdio.h>
void main()
{
    int arr[5];
    int i;
    printf("enter array element : \n");
    for (i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("array element are : \n");
    for (i = 0; i < 5; i++) // 2
    {
        printf("%d ", arr[i]);
    }

    // some array element
    //  5 8 3 6 2
    int sum = 0;
    for (i = 0; i < 5; i++)
    {
        sum = sum + arr[i]; // 16
    }
    printf("\nsum of array element is = %d", sum);

    printf("\navrage of array element = %.2f", sum / 5.0);
}