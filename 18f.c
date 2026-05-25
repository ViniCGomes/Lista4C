#include<stdio.h>

int acumula(int);

int main(){
    int n1;
    printf("N:");
    scanf("%d",&n1);
    printf("Soma: %d",acumula(n1));
    return 0;
}

int acumula(int Nf){
    int cont=0;
        for (int i= 2;i<Nf;i++)
            cont+=i;
    return cont;
}