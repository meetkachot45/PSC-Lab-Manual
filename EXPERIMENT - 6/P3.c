
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], pattern[50];
    int i, j, found = 0;

    printf("Enter main string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter pattern: ");
    fgets(pattern, sizeof(pattern), stdin);

    // Remove newline character
    str[strcspn(str, "\n")] = '\0';
    pattern[strcspn(pattern, "\n")] = '\0';

    for(i = 0; i <= strlen(str) - strlen(pattern); i++)
    {
        for(j = 0; j < strlen(pattern); j++)
        {
            if(str[i + j] != pattern[j])
                break;
        }

        if(j == strlen(pattern))
        {
            printf("Pattern found at index: %d", i);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Pattern not found");

    return 0;
}
