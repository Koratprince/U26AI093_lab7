#include <stdio.h>

struct book
{
    int id;
    char name[50];
    float price;
};

struct book readbook(struct book b);
void displaybook(struct book b);

int main()
{
    struct book b;

    b = readbook(b);
    displaybook(b);

    return 0;
}

struct book readbook(struct book b)
{
    printf("Enter book id: ");
    scanf("%d", &b.id);

    printf("Enter book name: ");
    scanf(" %[^\n]", b.name);

    printf("Enter book price: ");
    scanf("%f", &b.price);

    return b;
}

void displaybook(struct book b)
{
    printf("\nBook Information\n");

    printf("Book ID = %d\n", b.id);
    printf("Book Name = %s\n", b.name);
    printf("Book Price = %.2f\n", b.price);
}