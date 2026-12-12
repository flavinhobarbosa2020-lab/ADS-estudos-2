poli* somar_termo(poli* polin, int coef, int x, int y, int z){
    
    poli* pol = polin;

    if(polin){
        do{
            if(pol->espX==x && pol->espY==y && pol->espZ==z){
                pol->coeficiente = pol->coeficiente + coef;
                return polin;
            }
            pol=pol->prox;
        }
        while(pol!= polin);}
        
    poli* novo=(poli*)malloc(sizeof(poli));
    
    if(novo==NULL){
        return polin;
    }

    novo->coeficiente=coef;
    novo->espX=x;
    novo->espY=y;
    novo->espZ=z;

    if(polin==NULL){
        novo->prox=novo;
        return novo;
    }
    else{
        poli* ult = polin;
        while(ult->prox != polin){
            ult=ult->prox;    
            }
        ult->prox=novo;
        novo->prox=polin;
        return polin;
    }
}