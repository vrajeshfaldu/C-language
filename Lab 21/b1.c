 #include <stdio.h>
#include <string.h>
struct S
{
    int a;
    float b;
};
void main()
{
    struct S *ptr;
    struct S s1 = {5, 5.3};
    ptr = &s1;
    printf("%d\n", ptr->a);
    printf("%f", ptr->b);
}
