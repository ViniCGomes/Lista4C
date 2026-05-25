#include <stdio.h>
int primo(int);


int main(){
    int n1;
    printf("N1:");
    scanf("%d",&n1);
    if(primo(n1)==1)
        printf("Eh");
    else
        printf("N eh");

    return 0;
}

int primo(int N){
    if(N==1)
        return 0;
    for(int i=2;i<N;i++)
        if(N%i==0)
            return 0;
        
    
    return 1;
}