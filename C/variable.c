#include <stdio.h>
#include <stdint.h>
typedef uint8_t byte; // If not including stdint.h, then: typedef unsigned char byte
int main()
{
    int x;
    x = 10;
    float pi = 3.14;
    double y = x + pi; // Implicit type conversion
    int z = (int)y;    // Explicit type conversion
    char ch = 'A';
    int d = 3, f = 5;
    byte a = 22;

    return 0;
}