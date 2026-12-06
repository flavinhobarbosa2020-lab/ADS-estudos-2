void troca (int *x, int *y){
    int  aux;
    aux = *x;
    *x = *y;
    *y = aux;
}
int main(){
    int a=10, b=6;
    troca(&a,&b);
    printf("a eh %d e b eh %d", a,b);
}