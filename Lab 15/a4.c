#include <stdio.h>
void main()
{
    int i, size,search,f = 0;
    printf("how many numbers you want enter?");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++)
    {
        printf("Enter number: ");
        scanf("%d", &a[i]);
    }
    printf("enter the elements to search: ");
    scanf("%d",&search);
    for (i = 0; i < size; i++)
    {
        if(a[i]==search){
            printf("element %d found %d\n",search,i+1);
            f=1;   
            break; 
        }
    }
    if(f==0){
        printf("element %d not found in the array\n",search);
    }
}