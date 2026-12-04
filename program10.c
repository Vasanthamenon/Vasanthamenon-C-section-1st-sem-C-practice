#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100];
    int len;
    printf("Enter a string: ");
    scanf("%s", str1);
    len = strlen(str1);
    strcpy(str2, str1);
    printf("\nLength of the string: %d", len);
    printf("\nCopied string: %s", str2);
    return 0;
}

