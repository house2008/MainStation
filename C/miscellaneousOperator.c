#include <stdio.h>

int main()
{
    int a = 4;
    short b;
    double c;
    int *ptr;

    printf("size:\n");
    printf("a: %lu\n", sizeof(a));
    printf("b: %lu\n", sizeof(b));
    printf("c: %lu\n", sizeof(c));

    ptr = &a; // Now 'ptr' includes the address of 'a'
    printf("the value of a: %d\n", a);
    printf("*ptr: %d\n", *ptr);

    /*ternary operator*/
    a = 10;
    b = (a == 1) ? 20 : 30;
    printf("b: %d\n", b);

    b = (a == 10) ? 20 : 30;
    printf("b: %d\n", b);
    return 0;
}

/*Instructions
    the priority of operators:
    () [] -> . ++ --
    + - ! ~ ++ -- (type) * & sizeof
    * / %
    + -
    << >>
    < <= > >=
    == !=
    &
    ^
    |
    &&
    ||
    ?:
    = += -= *= /= %= >>= <<= &= ^= |=
    ,
*/