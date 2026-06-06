#include<stdio.h>

int main(){
    int a = 10;
    int *p = &a; // p is a pointer to an integer, storing the address of a

    *p = 50;
    printf("a = %d\n", a); // Output: a = 50
    
    return 0;
}