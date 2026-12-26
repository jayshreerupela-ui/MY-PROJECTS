// String3.c
#include <stdio.h>
int main () {
    int a = 50;
    int *ptr;
    ptr = &a;
    printf("Value of a is %d", a);
    printf("\nAddress of a is %d", &a);
    printf("\nValue of a is %p", ptr);
    printf("\nAdress of a is %d", *ptr); 
    return 0;
}