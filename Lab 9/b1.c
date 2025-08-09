#include <stdio.h>
void main()
{
    char uppercase = 'A', lowercase = 'a';
    printf("uppercase alphabets: ");
    while (uppercase <= 'Z')
    {
        printf("%c", uppercase);
        uppercase++;
    }
    printf("lowercase alphabet: ");
    while (lowercase <= 'z')
    {
        printf("%c", lowercase);
        lowercase++;
    }
}