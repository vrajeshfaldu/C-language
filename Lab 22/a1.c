#include <stdio.h>
void main()
{
    FILE *fp;
    char ch;
    fp = fopen("program.txt", "w");
    if (fp == NULL)
    {
        printf("error");
    }
    fprintf(fp, "hello\n");
    fclose(fp);
    printf("file created");
}