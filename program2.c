#include <stdio.h>
struct Book
{
    int id;
    char title[50];
    float price;
};

int main()
{
    struct Book b;
    FILE *fp;
    int n, i, searchID, found = 0;
    printf("Enter number of books: ");
    scanf("%d", &n);
    fp = fopen("books.txt", "w");
    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
     for (i = 0; i < n; i++)
    {
        printf("\nEnter Book ID: ");
        scanf("%d", &b.id);
        printf("Enter Book Title: ");
        scanf("%49s", b.title);
        printf("Enter Book Price: ");
        scanf("%f", &b.price);
        fprintf(fp, "%d %s %.2f\n",
                b.id, b.title, b.price);
    }
    fclose(fp);
    printf("\nEnter Book ID to search: ");
    scanf("%d", &searchID);
    fp = fopen("books.txt", "r");
    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    while (fscanf(fp, "%d %49s %f",
                  &b.id, b.title, &b.price) == 3)
    {
        if (b.id == searchID)
        {
            printf("\n--- Book Found ---\n");
            printf("Book ID    : %d\n", b.id);
            printf("Book Title : %s\n", b.title);
            printf("Book Price : %.2f\n", b.price);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("\nBook Not Found");
    }
    fclose(fp);
    return 0;
}

