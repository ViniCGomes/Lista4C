#include<stdio.h>
int resto5(int, int);

int main(){
    int n1,n2;
    printf("N1:");
    scanf("%d",&n1);
    printf("N2:");
    scanf("%d",&n2);
    printf("Qtd: %d",resto5(n1,n2) );

    return 0;

}

int resto5(int n1, int n2){
    int cont=0;
    for(int i=n1+1;i<n2;i++){
        if((i%13)==5)
            cont++;
    }

    return cont;
}