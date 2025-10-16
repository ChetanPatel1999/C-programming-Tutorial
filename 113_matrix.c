// how to take matrix from user
#include <stdio.h>
void main()
{
    int matrix[3][3];
    int i, j;
    printf("enter matrix element : \n");
    for (i = 0; i < 3; i++) // 2
    {
        for (j = 0; j < 3; j++) // 0
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("matrix element are : \n");
    for (i = 0; i < 3; i++) // 3
    {
        for (j = 0; j < 3; j++) // 3
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}