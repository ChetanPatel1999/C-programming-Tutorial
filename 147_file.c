// read whole file
#include <stdio.h>
void main()
{
    FILE *ptr;
    char data[20];
    ptr = fopen("square.txt", "r");
    int stop;
    while (1)
    {
        stop = fscanf(ptr, "%s", data);
        if (stop == EOF)
        {
            break;
        }
        printf("%s ", data);
    }

    fclose(ptr);
}