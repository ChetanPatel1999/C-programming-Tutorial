// fprintf():- using this functio we can write inside file
#include <stdio.h>
void main()
{
    FILE *pf;
    pf = fopen("abc.txt", "w");
    fprintf(pf, "hello world institue\n");
    fprintf(pf, "my name is chetan\n");
    fclose(pf);
}