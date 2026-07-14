#include <stdio.h>
#include <string.h>

#define TRUE 1
#define FALSE 0

typedef struct Books
{
    char title[50];
    char author[50];
    char subject[100];
    int book_id;
} Book;

int main()
{
    Book book;

    strcpy(book.title, "Language C");
    strcpy(book.author, "Runoob");
    strcpy(book.subject, "Programme");
    book.book_id = 123456;

    printf("Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Subject: %s\n", book.subject);
    printf("ID: %d\n", book.book_id);

    printf("the value of TRUE: %d\n", TRUE);
    printf("the value of FALSE: %d\n", FALSE);

    return 0;
}