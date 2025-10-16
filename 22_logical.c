#include <stdio.h>
void main()
{
    int ans;
    // ans = 12 > 8 && 3 == 3 && 44 > 9;
    // ans = 12 > 88 || 34 == 3 || 44 > 99;
    // ans = !(5 > 7);
    ans = !(5 > 7) && 5 == 5;
    printf("ans = %d", ans);
}