// fputc():- its write single char in file
#include <stdio.h>
void main()
{
    FILE *ptr;
    char ch = 'T';
    ptr = fopen("abc.txt", "a");
    fputc('M', ptr);
    fputc(ch, ptr);
    fclose(ptr);
}
