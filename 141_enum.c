#include <stdio.h>
enum Week
{
    MON = 9,
    TUE = 89,
    WED = 4,
    THU,
    FRI,
    SAT,
    SUN
};
void main()
{
    const int a = 12;

    printf("MON: %d\n", MON); // 0
    printf("TUE: %d\n", TUE); // 1 \n
    printf("WED: %d\n", WED); // 2
    printf("THU: %d\n", THU); // 3
    printf("FRI: %d\n", FRI); // 4
    printf("SAT: %d\n", SAT); // 5
    printf("SUN: %d\n", SUN); // 6
}