#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "House,Love,Cake";
    char *token;
    char *context = NULL;

    token = strtok_s(str, ",", &context); // split string
    while (token != NULL)
    {
        printf("Token: %s\n", token);
        token = strtok_s(NULL, ",", &context);
    }

    return 0;
}