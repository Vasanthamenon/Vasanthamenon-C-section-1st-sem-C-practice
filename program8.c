#include <stdio.h>
void swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int num1, num2;
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);
    printf("\nBefore Swapping:\n");
    printf("Num1 = %d\n", num1);
    printf("Num2 = %d\n", num2);
    swap(&num1, &num2);
    printf("\nAfter Swapping:\n");
    printf("Num1 = %d\n", num1);
    printf("Num2 = %d\n", num2);
    return 0;
}

