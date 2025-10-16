// malloc() function used
#include <stdio.h>
#include <stdlib.h>
void main()
{
    int *ptr, *temp, i, n;
    printf("enter dynamic array size array size :");
    scanf("%d", &n); // 10
    ptr = (int *)malloc(n * sizeof(int));
    temp = ptr;
    printf("enter dyanamic array element :- \n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", ptr);
        ptr++; // 420
    }

    ptr = temp;
    printf("array element are : ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", *ptr);
        ptr++; // 420
    }

    ptr = temp;
    free(ptr);   
}