#include <stdio.h>
void main()
{
    int i = 10;
    float f = 5.3;
    double d = 15.321;
    char c = 'A';
    int *iptr = &i;
    float *fptr = &f;
    double *dptr = &d;
    char *cptr = &c;
    printf(" value:%d,address:%d\n", *iptr, iptr);
    printf(" value:%.2f,address:%d\n", *fptr, fptr);
    printf(" value:%lf.3,address:%d\n", *dptr, dptr);
    printf(" value:%c,address:%d\n", *cptr, cptr);
}