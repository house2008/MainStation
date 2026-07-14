#include <stdio.h>

int main()
{
    char str[100];
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin); // gets is prone to make the buffer overflew
    printf("You entered: %s", str);

    char standard[] = "Hello, World!";
    puts(standard);
    fputs(standard,stdout);

    return 0;
}