#include <stdio.h>

int main(){
    int x = 10;
    int y = 10;
    int z = 10;
    int r = (x*x*x) + (y*y) + (x*y*z);
    printf("%d", r);
    return 0;
}