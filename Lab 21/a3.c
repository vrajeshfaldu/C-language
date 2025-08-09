#include<stdio.h>
#include<string.h>
struct s{
    int a;
    float b;
    char c;
};
union u{
    int x;
    float y;
    char z;
};
void main(){
    struct s s1;
    s1.a=1;
    s1.b=2.5;
    s1.c='a';
    printf("structure:\n");
    printf("%d\n%f\n%c\n",s1.a,s1.b,s1.c);
    union u u1;
    u1.x=2;
    u1.y=3.5;
    u1.z='b';
    printf("union:\n");
    printf("%d\n%f\n%c\n",u1.x,u1.y,u1.z);
}