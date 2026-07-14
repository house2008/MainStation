#include <stdio.h>

int main()
{
    unsigned int a = 60; // 0011 1100
    unsigned int b = 13; // 0000 1101
    int c = 0;

    c = a & b;                   // 0000 1100
    printf("1st: c is %d\n", c); // 12

    c = a | b;                   // 0011 1101
    printf("2nd: c is %d\n", c); // 61

    c = a ^ b;                   // 0011 0001
    printf("3rd: c is %d\n", c); // 49

    c = ~a;                      // 1100 0011 ~x = -(x+1)
    printf("4th: c is %d\n", c); // -61

    c = a << 2;                  // 1111 0000
    printf("5th: c is %d\n", c); // 240

    c = a >> 2;                  // 0000 1111
    printf("6th: c is %d\n", c); // 15
    return 0;
}