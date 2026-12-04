#include <stdio.h>

struct student
{
    int regno;
    char name[50];
    float cgpa;
};
int main()
{
    struct student s;
    printf("Enter Register Number: ");
    scanf("%d", &s.regno);
    printf("Enter Student Name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter CGPA: ");
    scanf("%f", &s.cgpa)
    printf("\n--- Student Details ---\n");
    printf("Register Number: %d\n", s.regno);
    printf("Student Name: %s\n", s.name);
    printf("CGPA: %.2f\n", s.cgpa);
    return 0;
}

