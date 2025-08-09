#include <stdio.h>
void main()
{
    char ch;
    printf("enter the value of ch: ");
    scanf("%c", &ch);
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
    {
        printf("given character is alphabet");
    }
    else
    {
        printf("given character is not alphabet");
    }
}