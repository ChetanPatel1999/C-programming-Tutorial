// string  in c language
#include <stdio.h>
void main()
{
    char name[] = "chetan";

    printf("name = %s\n", name);
    printf("%c\n", name[0]);
    printf("%c\n", name[1]);
    printf("%c\n", name[2]);
    printf("%c\n", name[3]);
    printf("%c\n", name[4]);
    printf("%c\n", name[5]);

    name[3] = 'p';

    printf("name = %s\n", name); //chepan
}