#include <stdio.h>

double s3(double x, double y, int z){
    if(x > 10){
            return 0;
        }

        if (z == 1){
            printf("1:\nX: %0.lf Y: %0.lf R: %lf\n", x,y, x/y);
            return x/y + s3(x + 1,(x+1) * (x+1), z + 1);
        }

        else{
            printf("2:\nX: %0.lf Y: %0.lf  R: %lf\n", x,y, x/y);
            return -x/y + s3(x + 1, (x + 1) * (x + 1), z - 1);
        }
    }
int main(void){
    double a = 1, b = 1, d;
    int c=1;
    d = s3(a,b,c);
    printf("%lf", d);
}