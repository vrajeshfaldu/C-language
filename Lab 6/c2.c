#include <stdio.h>
void main()
{
    float r, g, b, rf, gf, bf, max, w, c, y, m, k;
    printf("enter the value of red(0 to 255): ");
    scanf("%f", &r);
    printf("enter the value of green(0 to 255): ");
    scanf("%f", &g);
    printf("enter the value of blue(0 to 255): ");
    scanf("%f", &b);
    rf = r / 255;
    gf = g / 255;
    bf = b / 255;
    printf("red:%f\ngreen:%f\nblue:%f\n", rf, gf, bf);
    max = rf;
    if (max < gf)
        max = gf;
    if (max < bf)
        max = bf;
    w = max;
    c = (w - rf) / w;
    m = (w - gf) / w;
    y = (w - bf) / w;
    k = 1 - w;
    printf("white:%f\n", w);
    printf("the value of cyan:%f\n", c);
    printf("the value of magenta:%f\n", m);
    printf("the value of yellow:%f\n", y);
    printf("the value of black:%f\n", k);
}