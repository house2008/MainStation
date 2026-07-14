#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char name[100];
    char *description;

    strcpy(name, "Cake Li");

    description = (char *)malloc(60 * sizeof(char));

    if (description == NULL)
    {
        fprintf(stderr, "ERROR - unable to allocate required memory\n");
    }
    else
    {
        strcpy(description, "Cake Li is the people who House falls in love with. ");
    }

    description = (char *)realloc(description, 100 * sizeof(char));

    if (description == NULL)
    {
        fprintf(stderr, "ERROR - unable to allocate required memory\n");
    }
    else
    {
        strcat(description, "But she does not love House...");
    }

    printf("Name = %s\n", name);
    printf("Description = %s\n", description);

    free(description);
    return 0;
}