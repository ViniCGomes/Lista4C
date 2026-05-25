#include<stdio.h>
int distancia(int);
int mult(int,int);
int main(){
    
    int a, b;
    printf("n1:");
    scanf("%d",&a);
    printf("n2:");
    scanf("%d",&b);
    printf("Multiplicacao : %d",mult(a,b));

    return 0;
}
int mult(int n1, int n2){
    int cont=0;
    if(n1<0 && n2>=0)
            n2*=-1;
    for(int i=0;i<distancia(n1);i++){
        cont+=n2;
    }
    return cont;
}

int distancia(int n1){
    if(n1>=0)
        return n1;
    else
        n1*=-1;
    return n1;
}