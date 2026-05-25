#include<stdio.h>

int fatorial(int);
int comb(int, int);

int main(){
    int n1,n2;
    printf("N1:");
    scanf("%d",&n1);
    printf("N2:");
    scanf("%d",&n2);
    printf("Comb: %d",comb(n1,n2));

    return 0;
}

int comb(int n1, int n2){
    int comb=0;
    comb=fatorial(n1)/(fatorial(n2)*fatorial(n1-n2));

    return comb;
}

int fatorial(int N){
    if(N==0)
    return 1;
    for(int i=N-1;i>0;i--)
    N*=i;
    
    return N;
}