// #pragma once
#include <stdio.h>

#define PI 3.1415926
#define GREETING "Hello, world!"

#define SQUARE(x) ((x) * (x))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
// every parameter should be enclosed

#define DEBUG 1

#ifdef DEBUG
#define DEBUG_PRINT() printf("ex")
#else
#define DEBUG_PRINT()
#endif

int main()
{
#if defined(_WIN32)
    printf("the value of PI: %f\n", PI);
    printf("%s\n", GREETING);

    int x = 5;
    printf("the square of %d: %d\n", x, SQUARE(x));
    printf("MAX(3, 5) = %d\n", MAX(3, 5));

#ifdef DEBUG
    printf("NOW: function main() is being debugged...\n");
#endif

#if __STDC_VERSION__ >= 201112L
    printf("use C11 standard\n");
#elif __STDC_VERSION__ >= 199901L
    printf("use C99 standard\n");
#else
    printf("use C89/C90 standard\n");
#endif

#elif defined(__linux__)
    printf("LINUX! ");
#elif defined(__APPLE__)
    printf("MacOS! ");
#endif

    /*error:*/
    // #error "Manually triggered error"

    printf("File at present: %s\n", __FILE__);
    printf("Compiling date: %s\n", __DATE__);
    printf("Compiling date: %s\n", __TIME__);
    printf("Line at present: %d\n", __LINE__);
    printf("ANSI standard: %d\n", __STDC__);
    printf("\n[DEBUG INFO] %s (%dth LINE) COMPILED at %s %s\n", __FILE__, __LINE__, __DATE__, __TIME__);
    
    printf("\n");
    
    return 0;
}