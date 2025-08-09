#include <stdio.h>
#include <string.h>
struct Book
{
    char title[100];
    char author[100];
    char publication[100];
    float price;
};
void main()
{
    struct Book b[3];
    int i;
    for (i = 0; i < 3; i++)
    {
        printf("enter the book name: ");
        scanf("%s", b[i].title);
        printf("enter the author name: ");
        scanf("%s", b[i].author);
        printf("enter the publication: ");
        scanf("%s", b[i].publication);
        printf("enter the price: ");
        scanf("%f", &b[i].price);
    }
    for (i = 0; i < 3; i++)
    {
        printf("Book Deatails: ");
        printf("title=%s\n", b[i].title);
        printf("author=%s\n", b[i].author);
        printf("publication=%s\n", b[i].publication);
        printf("price=%.2f\n", b[i].price);
    }
}
