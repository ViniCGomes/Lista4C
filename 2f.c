#include<stdio.h>

int divis(int,int);
int main(){
    
    int a, b;
    printf("n1:");
    scanf("%d",&a);
    printf("n2:");
    scanf("%d",&b);
    printf("Divisao : %d",divis(a,b));

    return 0;
}
int divis(int n1, int n2){
    int cont=0;
    while(n1>0){
        n1=n1-n2;
        cont++;
    }
    return cont;
}