#include<stdio.h>

int main(){
    int a = 10;
    int *p = &a; // p is a pointer to an integer, storing the address of a

    printf("Value of a: %d\n", *p); 
    return 0;
}