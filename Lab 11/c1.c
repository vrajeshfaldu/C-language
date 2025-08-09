#include <stdio.h>
void main()
{
    int n, firstdigit, lastdigit, temp, divisor = 1, swappednum;
    printf("enter number: ");
    scanf("%d", &n);
    temp = n;
    lastdigit = n % 10;
    while (temp >= 10)
    {
        temp = temp / 10;
        divisor = divisor * 10;
    }
    firstdigit = temp;
    printf("last digit is %d\n", lastdigit);
    printf("divisor digit is %d\n", divisor);
    printf("n digit is %d\n", n);
    swappednum = lastdigit * divisor + (n % divisor - lastdigit) + firstdigit;
    printf("number after swapping first amd last digit %d\n", swappednum);
}