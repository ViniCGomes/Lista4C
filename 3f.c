#include<stdio.h>

int potencia(int,int);
int main(){
    
    int a, b;
    printf("n1:");
    scanf("%d",&a);
    printf("n2:");
    scanf("%d",&b);
    printf("Potencia : %d",potencia(a,b));

    return 0;
}
int potencia(int n1,int n2){
    int pot=1;
    for(int i=0;i<n2;i++){
        pot*=n1;
    }
    return pot;
}