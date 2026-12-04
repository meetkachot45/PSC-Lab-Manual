#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];
    fp = fopen("data.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    fputs(str, fp);
    fclose(fp);
    fp = fopen("data.txt", "r");

    if (fp == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    printf("\nContents of file:\n");

    while (fgets(str, sizeof(str), fp) != NULL)
    {
        printf("%s", str);
    }

    fclose(fp);

    return 0;
}