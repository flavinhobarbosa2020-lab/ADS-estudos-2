#include <stdio.h>

int main(){
    int x=1; float y=2; char z= '4';
    
    printf("\n%d %.2f %c\n", x,y,z);
    printf("\n%d %d %d\n", &x, &y, &z);

    return 0;
}

