#include <stdio.h>
void main()
{
    char str[] = "Hello, World! 123$@";
    char *read = str;
    char *write = str;
    printf("Original String: %s\n", str);
    while (*read != '\0')
    {
        if ((*read >= 'A' && *read <= 'Z') || (*read >= 'a' && *read <= 'z') || (*read >= '0' && *read <= '9'))
        {
            *write = *read;
            write++;
        }
        read++;
    }
    *write = '\0';
    printf("Modified String: %s\n", str);
}