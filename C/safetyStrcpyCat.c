#include <stdio.h>
#include <string.h>

int main(void)
{
    char cache[20];
    const char *src = "House loves Cake!";

    if (strcpy_s(cache, sizeof(cache), src) != 0)
    {
        printf("strcpy_s failed!\n");
        return 1;
    }
    else
    {
        printf("After strcpy_s: %s\n", src);
    }

    const char *srcAppend = "House loves Cake very much!";

    if (strcat_s(cache, sizeof(cache), srcAppend) != 0)
    {
        printf("strcat_s failed!\n");
        return 1;
    }
    else
    {
        printf("After strcat_s: %s\n", cache);
    }

    return 0;
}