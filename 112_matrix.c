// 2X4 matrix
#include <stdio.h>
void main()
{
    int matrix[2][4] = {{12, 34, 22, 66}, {77, 88, 44, 98}};
    int i, j;
    printf("matrix element are : \n");
    for (i = 0; i < 2; i++) // 3
    {
        for (j = 0; j < 4; j++) // 0 1
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}