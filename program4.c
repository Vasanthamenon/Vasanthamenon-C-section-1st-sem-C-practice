#include <stdio.h>
int main()
{
    FILE *fp;
    char text[100];
    printf("Enter a line of text: ");
    scanf(" %[^\n]", text);
    fp = fopen("note.txt", "w");
    if(fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    fprintf(fp, "%s", text);
    fclose(fp);
    fp = fopen("note.txt", "r");
    if(fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    fgets(text, sizeof(text), fp);
    printf("\nText read from file:\n");
    printf("%s\n", text);
    fclose(fp);
    return 0;
}

