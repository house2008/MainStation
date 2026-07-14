#include <stdio.h>
#include <string.h>

int main()
{
    char site[7] = {'C', 'a', 'u', 's', 'e', '\0'}; //'\0' can be omitted

    printf("Loved one: %s\n", site);

    char str1[14] = "China";
    char str2[14] = "Russia";
    char str3[14];
    int len;

    strcpy(str3, str1); /*copy str1 to str3*/
    printf("strcpy(str3, str1): %s\n", str3);

    strcat(str1, str2); /*connect str1 with str2*/
    printf("strcat(str1, str2): %s\n", str1);

    len = strlen(str1);
    printf("strlen(str1): %d\n", len);

    return 0;
}