#include <stdio.h>
int main()
{
    int a[100], n, key;
    int low, high, mid;
    int comparisons = 0, position = -1;
    int i;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements in ascending order:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter the element to search: ");
    scanf("%d", &key);
    low = 0;
    high = n - 1;
    while(low <= high)
    {
        mid = (low + high) / 2;
        comparisons++;
        if(a[mid] == key)
        {
            position = mid + 1;
            break;
        }
        else if(key < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    if(position != -1)
    {
        printf("\nElement found!");
        printf("\nPosition: %d", position);
    }
    else
    {
        printf("\nElement not found!");
    }
    printf("\nNumber of comparisons: %d\n", comparisons);
    return 0;
}
