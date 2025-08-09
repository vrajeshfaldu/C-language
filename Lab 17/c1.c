#include <stdio.h> 
void main() { 
    char str[100]; 
    char *ptr = str; 
    int length = 0; 
    printf("Enter a string: "); 
    gets(str); 
    while (*ptr != '\0') { 
        length++; 
        ptr++; 
    } 
    printf("Length of the string is: %d\n", length);
} 