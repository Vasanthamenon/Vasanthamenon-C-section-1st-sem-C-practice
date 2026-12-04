#include <stdio.h>
int main()
{
    FILE *fp;
    int regno, i;
    char name[50];
    float marks[4], total = 0, average;
    printf("Enter Register Number: ");
    scanf("%d", &regno);
    printf("Enter Student Name: ");
    scanf(" %[^\n]", name);
    printf("Enter marks in four subjects:\n");
    for(i = 0; i < 4; i++)
    {
        scanf("%f", &marks[i]);
    }
    fp = fopen("marks.txt", "w");
    if(fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    fprintf(fp, "%d\n%s\n", regno, name);
    for(i = 0; i < 4; i++)
    {
        fprintf(fp, "%.2f\n", marks[i]);
    }
    fclose(fp);
    fp = fopen("marks.txt", "r");
    fscanf(fp, "%d", &regno);
    fscanf(fp, " %[^\n]", name);
    total = 0;
    for(i = 0; i < 4; i++)
    {
        fscanf(fp, "%f", &marks[i]);
        total += marks[i];
    }
    fclose(fp);
    average = total / 4;
    printf("\n--- Student Details ---\n");
    printf("Register Number: %d\n", regno);
    printf("Student Name: %s\n", name);
    printf("Total Marks: %.2f\n", total);
    printf("Average: %.2f\n", average);
    if(average >= 50)
        printf("Result: PASS\n");
    else
        printf("Result: FAIL\n");

    return 0;
}

