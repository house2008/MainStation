#include <stdio.h>
#include <string.h>

struct Books
{
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
};

void printBook(struct Books *b);

int main()
{
    struct Books B1;
    struct Books B2;

    strcpy(B1.title, "the Old Man and the Sea");
    strcpy(B1.author, "Hemingway");
    strcpy(B1.subject, "Literature");
    B1.book_id = 114514;

    strcpy(B2.title, "Linear Algrebra");
    strcpy(B2.author, "Gilbert Strang");
    strcpy(B2.subject, "Mathmetics");
    B2.book_id = 1314;

    printBook(&B1);
    printBook(&B2);

    return 0;
}

void printBook(struct Books *b)
{
    printf("Book title: %s\n", b->title);
    printf("Book author: %s\n", b->author);
    printf("Book subject: %s\n", b->subject);
    printf("Book book_id: %d\n", b->book_id);
}