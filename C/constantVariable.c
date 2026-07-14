#include <stdio.h>
#define G 10
#define time 2
#define NEWLINE "\n"

int main()
{
    float a = 314159E-5L;
    double b = 3.14f;

    printf("\\ %d \' \? \a \nHello \tWorld!", a);

    int h;

    h = G * time * time / 2;
    printf("the height %c: %d", NEWLINE, h);

    const float PI = 3.14;
    return 0;
}