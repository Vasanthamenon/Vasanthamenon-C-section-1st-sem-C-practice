#include <stdio.h>
struct student
{
    int regno;
    char name[50];
    int m1, m2, m3;
    int total;
};
int main()
{
    struct student s[50];
    int n, i, max = 0;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Register Number: ");
        scanf("%d", &s[i].regno);
        printf("Name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter three subject marks: ");
        scanf("%d %d %d", &s[i].m1, &s[i].m2, &s[i].m3);
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
    }
    for(i = 1; i < n; i++)
    {
        if(s[i].total > s[max].total)
        {
            max = i;
        }
    }
    printf("\n--- Student Records ---\n");
    for(i = 0; i < n; i++)
    {
        printf("\nRegister Number: %d", s[i].regno);
        printf("\nName: %s", s[i].name);
        printf("\nTotal Marks: %d\n", s[i].total);
    }
    printf("\n--- Student with Highest Total Mark ---\n");
    printf("Register Number: %d\n", s[max].regno);
    printf("Name: %s\n", s[max].name);
    printf("Total Marks: %d\n", s[max].total);
    return 0;
}

