#include <stdio.h>

int main()
{
    int c;
    printf("Enter a value:");
    c = getchar(); // only read one character

    printf("\nYou entered: ");
    putchar(c);
    printf("\n");

    return 0;
}