#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *scores;
    int n, newn, i, max;
    float sum = 0, avg;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    scores = (int *)malloc(n * sizeof(int));
    if(scores == NULL)
    {
        printf("Memory allocation failed!");
        return 1;
    }
    printf("Enter %d student scores:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &scores[i]);
    }
    printf("Enter the new number of students: ");
    scanf("%d", &newn);
    int *temp = (int *)realloc(scores, newn * sizeof(int));
    if(temp == NULL)
    {
        printf("Memory reallocation failed!");
        free(scores);
        return 1;
    }
    scores = temp;
    if(newn > n)
    {
        printf("Enter %d additional scores:\n", newn - n);
        for(i = n; i < newn; i++)
        {
            scanf("%d", &scores[i]);
        }
    }
    max = scores[0];
    sum = 0;
    for(i = 0; i < newn; i++)
    {
        sum += scores[i];
        if(scores[i] > max)
        {
            max = scores[i];
        }
    }

    avg = sum / newn;
    printf("\n--- Student Score Details ---\n");
    printf("Count: %d\n", newn);
    printf("Maximum Score: %d\n", max);
    printf("Average Score: %.2f\n", avg);
    free(scores);
    return 0;
}

