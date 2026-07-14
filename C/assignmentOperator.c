#include <stdio.h>

int main()
{
    int a = 21;
    int c;

    c = a;
    printf("=: %d\n", c);

    c += a;
    printf("+= %d\n", c);

    c -= a;
    printf("-= %d\n", c);

    c *= a;
    printf("*= %d\n", c);

    c /= a;
    printf("/= %d\n", c);

    c = 200;
    c %= a;
    printf("%%= %d\n", c);

    c <<= 2;
    printf("<<= %d\n", c);

    c >>= 2;
    printf(">>= %d\n", c);

    c &= 2;
    printf("&= %d\n", c); // bitwase AND

    c ^= 2;
    printf("^= %d\n", c); // bitwase XOR

    c |= 2;
    printf("|= %d\n", c); // bitwase OR

    return 0;
}