#include <stdio.h>
#include <string.h>
void main()
{
    char str[] = "Hello, World!";
    char ch;
    int found = 0;
    printf("Enter a character to search for: ");
    scanf("%c", &ch);
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            printf("Character '%c' found at position: %d\n", ch, i + 1);
            found = 1;
            break;
        }
    }
    if (!found)
    {
        printf("Character '%c' not found in the string.\n", ch);
    }
}