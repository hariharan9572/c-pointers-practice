#include<stdio.h>

int main(){
    int a = 10;
    int *p = &a;

    printf("Address of a: %p\n", p);
    return 0;
}