#include <stdio.h>
void swapV(int a, int b);
void swapR(int *a, int *b);
void main()
{
    int x = 3, y = 5;
    swapV(x, y);
    swapR(&x, &y);
}
void swapV(int a, int b)
{
    int temp;
    
    temp = a;
    a = b;
    b = temp;
    printf("after swapping a=%d and b=%d\n", a, b);
}
void swapR(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    printf("after swapping a=%d and b=%d\n", *a, *b);
}