#include <stdio.h>

void main(){
    int x=5, *p;

    p=&x;
    printf("%d", *p);
}