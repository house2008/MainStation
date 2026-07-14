#include <stdio.h>
#include <errno.h>
#include <string.h>
#include <stdlib.h>

extern int errno;

int main()
{
    FILE *pf;
    int errnum;
    pf = fopen("unexist.txt", "rb");
    if (pf == NULL)
    {
        errnum = errno;
        fprintf(stderr, "Error code: %d\n", errno);
        perror("Output the error through perror");
        fprintf(stderr, "FileOpenError: %s\n", strerror(errnum));
    }
    else
    {
        fclose(pf);
    }

    int dividend = 20;
    int divisor = 0;
    int quotient;

    if (divisor == 0)
    {
        fprintf(stderr, "the divisor is 0! EXIT...");
        exit(EXIT_FAILURE); // exit(-1)
    }
    quotient = dividend / divisor;
    fprintf(stderr, "quotient: %d\n", quotient);

    exit(EXIT_SUCCESS); // return 0;
}