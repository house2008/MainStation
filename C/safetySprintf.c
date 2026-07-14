#include <stdio.h>

int main()
{
    char buff[50];
    int num = 42;
    const char *str = "House";

    if (sprintf_s(buff, sizeof(buff), "Number: %d, String: %s", num, str) < 0)
    {
        printf("sprintf_s failed!\n");
        return 1;
    }
    else
    {
        printf("Formatted String: %s\n", buff);
    }

    return 0;
}