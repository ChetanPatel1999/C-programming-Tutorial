// 3x2 matrix
#include <stdio.h>
void main()
{
    int matrix[3][2] = {{12, 34}, {77, 88}, {11, 22}};
    int i, j;
    printf("matrix element are : \n");
    for (i = 0; i < 3; i++) // 3
    {
        for (j = 0; j < 2; j++) // 0 1
        {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}