#include <stdio.h>
void main()
{
    FILE *ptr;
    ptr = fopen("square.txt", "a");
    int num, square;
    printf("enter a num : ");
    scanf("%d", &num);
    square = num * num;
    printf("square of %d = %d\n", num, square);
    fprintf(ptr, "square of %d = %d\n", num, square);
    fclose(ptr);
}