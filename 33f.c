#include<stdio.h>
void divisor(int);

int main() {
    int n1=0;
    printf("N:");
    scanf("%d",&n1);
    
    divisor(n1);
    return 0;
}

void divisor(int N){
    for(int i=1;i<N;i++){
        if((N%i)==0)
            printf("%d divide %d \n",i,N);
    }

}