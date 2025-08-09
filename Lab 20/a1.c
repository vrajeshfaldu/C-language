#include <stdio.h>
#include <string.h>
void main()
{
    char str[] = "darshan";
    int start = 0;
    int end = strlen(str) - 1;
    int isPalindrome = 1;
    while (start < end)
    {
        if (str[start] != str[end])
        {
            isPalindrome = 0;
            break;
        }
        start++;
    }
    if (isPalindrome)
    {
        printf("The string '%s' is a palindrome.\n", str);
    }
    else
    {
        printf("The string '%s' is not a palindrome.\n", str);
    }
}