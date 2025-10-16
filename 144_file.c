// append :- add new data in file withoun delete esxisting data
#include <stdio.h>
void main()
{
    FILE *pf;
    pf = fopen("abc.txt", "a");
    fprintf(pf, "hello world institue\n");
    fprintf(pf, "my name is chetan\n");
    fclose(pf);
}