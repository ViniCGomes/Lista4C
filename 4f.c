#include<stdio.h>
int inverteN(int);
int main(){
    int a, b;
    printf("n1:");
    scanf("%d",&a);
    printf("%d",inverteN(a));
    return 0;
}
int inverteN(int N){
    int ac=0;
    do{
        ac=(ac*10)+N%10;
        N=N/10;
    }
    while(N/10!=0);
    ac=(ac*10)+N;
    
    return ac;
}
