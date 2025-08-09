#include <stdio.h>
void main()
{
    float gs, bs;
    printf("enthe the value of bs: ");
    scanf("%f", &bs);
    if (bs < 10000)
    {
        printf("invalid input");
    }
    else if (bs >= 10000 && bs < 20000)
    {
        gs = bs + 0.20 * bs + 0.80 * bs;
        printf("gs=%f", gs);
    }
    else if (bs >= 20000 && bs < 30000)
    {
        gs = bs + 0.25 * bs + 0.90 * bs;
        printf("gs=%f", gs);
    }
    else if (bs >= 30000)
    {
        gs = bs + 0.30 * bs + 0.95 * bs;
        printf("gs=%f", gs);
    }
}