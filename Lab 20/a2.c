#include <stdio.h>
void main()
{
    char str[] = "Hello! Wo rld 123 #@";
    char *p = str;
    char *q = str;
    while (*p)
    {
        if ((*p >= 'A' && *p <= 'Z') || (*p >= 'a' && *p <= 'z') || (*p >= '0' && *p <= '9'))
        {
            *q = *p;
            q++;
        }
        p++;
    }
    *q = '\0';
    printf("Modified string: %s\n", str);
}