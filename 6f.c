#include<stdio.h>

int fatorial(int);
int main(){
    int n1;
    printf("N1:");
    scanf("%d",&n1);
    printf("N: %d",fatorial(n1));

    return 0;
}

int fatorial(int N){
    if(N==0)
    return 1;
    for(int i=N-1;i>0;i--)
    N*=i;
    
    return N;
}