// wap to take matrix element from user and display sum of matrix element.
// and also display matrix average.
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

    // sum of all matrix element
    int sum = 0;
    for (i = 0; i < 3; i++) // 2
    {
        for (j = 0; j < 3; j++) // 2
        {
            sum = sum + matrix[i][j]; // 170
        }
    }

    printf("sum of matrix element = %d\n", sum);
    printf("avareg of matrix  = %.2f", sum / (float)9);
}