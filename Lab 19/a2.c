#include <stdio.h>
int fact(int);
void main()
{
    int num;
    printf("enter the number: ");
    scanf("%d", &num);
    int res = fact(num);
    printf("%d", res);
}
int fact(int num)
{
    
    if (num == 0)
    {
        return 1;
    }
    else
    {
        return num * fact(num - 1);
    }
}
