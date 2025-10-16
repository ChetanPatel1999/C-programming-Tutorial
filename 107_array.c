// wap to print array element in reverse order.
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

    // 12 34 56 78 90
    printf("\narray element in reverse order : \n");
    for (i = 4; i >= 0; i--) // 2
    {
        printf("%d ", arr[i]);
    }
}