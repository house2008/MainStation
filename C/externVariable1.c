#include <stdio.h>

int count;
extern void writeExtern();

int main()
{
    count = 5;
    writeExtern();
    return 0;
}