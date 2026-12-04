
#include <stdio.h>

int main()
{
    char ch;
    int blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text (Press Ctrl+D to stop):\n");

    while((ch = getchar()) != EOF)
    {
        if(ch == ' ')
        {
            blanks++;
        }
        else if(ch == '\t')
        {
            tabs++;
        }
        else if(ch == '\n')
        {
            newlines++;
        }
    }

    printf("\nNumber of blanks = %d", blanks);
    printf("\nNumber of tabs = %d", tabs);
    printf("\nNumber of newlines = %d", newlines);

    return 0;
}
