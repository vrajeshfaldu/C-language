#include <stdio.h>
void main()
{
    int num1, num2, num3, largest, multiplication;
    printf("enter the value of num1 :");
    scanf("%d", &num1);
    printf("enter the value of num2:");
    scanf("%d", &num2);
    printf("enter the value of num3:");
    scanf("%d", &num3);
    largest = (num1 > num2) ? (num1) : (num2);
    multiplication = largest * num3;
    printf("multiplication of largest number%d by third number%d is %d", largest, num3, multiplication);
}