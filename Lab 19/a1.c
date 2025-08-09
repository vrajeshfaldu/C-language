#include<stdio.h>
void fact(int n);
void main(){
    int num ;
    printf("enter the number: ");
    scanf("%d",&num);
    fact(num);
}
void fact(int n) {
    int fact=1,i;
    for(i=1;i<=n;i++){
        fact=fact*i;
    }
    printf("factorial is=%d",fact);
}
