#include<stdio.h>

int primoentre(int, int);
int primo(int);

int main(){
    int n1,n2;
    printf("N1:");
    scanf("%d",&n1);
    printf("N2:");
    scanf("%d",&n2);
    printf("Qtd: %d",primoentre(n1,n2));

    return 0;

}

int primoentre(int x,int y){
    int cont=0;
        for(int i=x+1;i<y;i++)
            if(primo(i))
                cont++;
    return cont;
}

int primo(int N){
    if(N==1)
        return 0;
    for(int i=2;i<N;i++)
        if(N%i==0)
            return 0;
    return 1;
}