#include<stdio.h>
void main(){
    FILE *p;
    char ch;
    int c=0,s=0,t=0,n=0;
    p=fopen("program.txt","r");
    if (p == NULL)
    {
        printf("error");
    }
    ch=getc(p);
    while(ch!=EOF){
        c++;
        if(ch=='\n'){
            n++;
        }
        else if (ch=='t'){
            t++;
        }
        else if(ch==' '){
            s++;
        }
        }
    fclose(p);
    printf("Total characters: %d\n", c);
    printf("Total spaces: %d\n", s);
    printf("Total tabs: %d\n", t);
    printf("Total newlines: %d\n", n);
}
