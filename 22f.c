#include<stdio.h>
int maiorint(int);

int main() {
    int n1=0;
    printf("N:");
    scanf("%d",&n1);
    printf("Maior q n: %d",maiorint(n1));
    
    return 0;
}

int maiorint(N){
    int x=1;
    while(x*x<=N)
        x++;

    return x;
}