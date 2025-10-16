// array example in c
#include <stdio.h>
void main()
{
    int arr[5] = {12, 34, 56, 78, 90};
    // printf("%d ", arr); //its print base address of array
    printf("array element are : \n");
    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    printf("%d\n", arr[2]);
    printf("%d\n", arr[3]);
    printf("%d\n", arr[4]);

    arr[3] = 400;

    printf("change array element are : \n");
    printf("%d\n", arr[0]);
    printf("%d\n", arr[1]);
    printf("%d\n", arr[2]);
    printf("%d\n", arr[3]);
    printf("%d\n", arr[4]);
}