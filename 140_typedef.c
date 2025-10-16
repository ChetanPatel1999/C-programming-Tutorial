#include <stdio.h>
typedef long long int lli; // now 'ill' is alias of long long int
typedef short int si;      // now 'si' is alias of short int
typedef long double ld;    // now 'ld' is alias of long double
typedef char c;            // now 'c' is alias of char
void main()
{
    lli a;
    si b;
    ld x;
    c y;
    printf("size of long long int = %d \n ", sizeof(a)); // 8 byte
    printf("size of short int = %d \n ", sizeof(b));     // 2byte
    printf("size of long double= %d \n ", sizeof(x));    // 12 byte
    printf("size of char = %d \n ", sizeof(y));          // 1 byte"
}