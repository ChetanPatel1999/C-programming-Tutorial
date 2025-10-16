// wap to print only positive element from array.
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

    printf("\npositive array element are : \n");
    for (i = 0; i < 5; i++) // 2
    {
        if (arr[i] > 0)
        {
            printf("%d ", arr[i]);
        }
    }
}