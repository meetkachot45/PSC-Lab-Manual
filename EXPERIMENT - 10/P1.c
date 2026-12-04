#include <stdio.h>
union Book
{
    int isbn;
    char title[50];
    float price;
};

int main()
{
    union Book b;
    printf("Enter ISBN number: ");
    scanf("%d", &b.isbn);

    printf("ISBN Number: %d\n", b.isbn);
    
    printf("\nEnter Book Title: ");
    scanf(" %49[^\n]", b.title);

    printf("Book Title: %s\n", b.title);

    
    printf("\nEnter Book Price: ");
    scanf("%f", &b.price);

    printf("Book Price: %.2f\n", b.price);

    return 0;
}