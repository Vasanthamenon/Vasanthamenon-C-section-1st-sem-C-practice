#include <stdio.h>
struct Product
{
    int id;
    char name[50];
    float price;
};

int main()
{
    struct Product p;
    FILE *fp;
    scanf("%d", &p.id);
    scanf("%49s", p.name);
    scanf("%f", &p.price);
    fp = fopen("product.txt", "w");
    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    fprintf(fp, "%d %s %.2f", p.id, p.name, p.price);
    fclose(fp);
    fp = fopen("product.txt", "r");
    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    fscanf(fp, "%d %49s %f", &p.id, p.name, &p.price);
    printf("\n--- Product Details ---\n");
    printf("Product ID   : %d\n", p.id);
    printf("Product Name : %s\n", p.name);
    printf("Product Price: %.2f\n", p.price);
    fclose(fp);
    return 0;
}

