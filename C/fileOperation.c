#include <stdio.h>

int main()
{
    FILE *file;
    file = fopen("example.txt", "w");
    if (file != NULL)
    {
        fprintf(file, "Hello, world!");
        fclose(file);
    }

    char buffer[100];
    file = fopen("example.txt", "r");
    if (file != NULL)
    {
        fgets(buffer, sizeof(buffer), file);
        printf("Read from file: %s", buffer);
        fclose(file);
    }

    printf("\n");

    FILE *fp = NULL;
    fp = fopen("E:/Programme/tmp/test.txt", "w+");
    fprintf(fp, "This is testing for fprintf...\n");
    fputs("This is testing for fputs...\n", fp);
    fclose(fp);

    char buf[255];
    fp = fopen("E:/Programme/tmp/test.txt", "r");
    fscanf(fp, "%s", buf);
    printf("1: %s\n", buf);

    fgets(buf, 255, (FILE *)fp);
    printf("2: %s\n", buf);

    fgets(buf, 255, (FILE *)fp);
    printf("3: %s\n", buf);

    fclose(fp);
    return 0;
}