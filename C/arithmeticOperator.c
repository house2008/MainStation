#include <stdio.h>

int main()
{
    int c;
    int a = 10, b = 4;

    c = a + b;
    printf("1st: Now the value of c is %d\n", c);
    c = a - b;
    printf("2nd: Now the value of c is %d\n", c);
    c = a * b;
    printf("3rd: Now the value of c is %d\n", c);
    c = a / b;
    printf("4th: Now the value of c is %d\n", c);
    c = a++; // initially assign, then plus (a-- is similar)
    printf("5th: Now the value of c is %d\n", c);
    c = ++a; // initially plus, then assign (--a is similar)
    printf("6th: Now the value of c is %d\n", c);
    return 0;
}