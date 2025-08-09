#include <stdio.h>
#include <string.h>
void main()
{
    char str1[100], str2[100], str3[100];
    int length;
    strcpy(str1, "hello");
    printf("str1 after strcpy=%s\n", str1);
    length = strlen(str1);
    printf("Length of str1: %d\n", length);
    strcpy(str2, "world");
    strcat(str1, str2);
    printf("str1 after strcat: %s\n", str1);
    int result = strcmp(str1, str2);
    if (result == 0)
    {
        printf("str1 and str2 are equal\n");
    }
    else if (result > 0)
    {
        printf("str1 is greater than str2\n");
    }
    else
    {
        printf("str1 is less than str2\n");
    }
    strcpy(str3, "Hello");
    strrev(str3);
    printf("str3 after strrev: %s\n", str3);
    strcpy(str3, "HELLO");
    strlwr(str3);
    printf("str3 after strlwr: %s\n", str3);
    strcpy(str3, "hello");
    strupr(str3);
    printf("str3 after strupr: %s\n", str3);
}