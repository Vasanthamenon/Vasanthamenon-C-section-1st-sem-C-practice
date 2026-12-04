#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], temp[100];
    int len1, len2;
    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);
    if(strcmp(str1, str2) > 0)
    {
        strcpy(temp, str1);
        strcpy(str1, str2);
        strcpy(str2, temp);
    }
    printf("\nStrings in Alphabetical Order:\n");
    printf("%s\n", str1);
    printf("%s\n", str2);
    len1 = strlen(str1);
    len2 = strlen(str2);
    if(len1 > len2)
    {
        printf("\nLonger String: %s", str1);
    }
    else if(len2 > len1)
    {
        printf("\nLonger String: %s", str2);
    }
    else
    {
        printf("\nEqual Length");
    }

    return 0;
}

