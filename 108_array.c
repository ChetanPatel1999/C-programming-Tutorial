// wap to print count of  even value from array.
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

    int c = 0;
    for (i = 0; i < 5; i++) // 2
    {
        if (arr[i] % 2 == 0)
        {
            c++;
        }
    }
    printf("\ntotal even count = %d", c);
}