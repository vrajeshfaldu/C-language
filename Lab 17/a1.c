#include <stdio.h>
void main()
{
    int n;
    printf("enter the number: ");
    scanf("%d", &n);
    int *ptr = &n;
    printf("value:%d\n", *ptr);
    printf("address:%d\n", ptr);
}