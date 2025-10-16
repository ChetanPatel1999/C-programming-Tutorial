// 2d array in c langauge
#include <stdio.h>
void main()
{
    int matrix[3][3] = {{12, 34, 56}, {77, 88, 99}, {11, 22, 33}};
    int i, j;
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