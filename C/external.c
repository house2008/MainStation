#include <stdio.h>

// Define variable x and y out of the function
int x;
int y;
int addtwonum()
{
    // State that x and y are external variables in the function
    extern int x;
    extern int y;
    x = 1;
    y = 2;
    return x + y;
}

int main()
{
    int result;
    // Call the function called addtwonum
    result = addtwonum();

    printf("result : %d\n", result);
    return 0;
}

/*How to compile the two program?(addtwonum.c & external.c)
    gcc addtwonum.c external.c -o test
    ./test
*/