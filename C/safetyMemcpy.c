#include <stdio.h>
#include <string.h>

int main()
{

    char src[] = "Sensitive Data";
    char cache[15];

    if (memcpy_s(cache, sizeof(cache), src, strlen(src) + 1) != 0)
    {
        printf("memcpy_s failed!\n");
        return 1;
    }
    else
    {
        printf("After memcpy_s: %s\n", cache);
    }

    return 0;
}