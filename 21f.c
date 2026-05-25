#include<stdio.h>

int distancia(int);
int qualtri(int,int,int);

int main(){
    int a,b,c;
    printf("Lado a: ");
    scanf("%d",&a);
    printf("Lado b: ");
    scanf("%d",&b);
    printf("Lado c: ");
    scanf("%d",&c);
    printf("%d",qualtri(a,b,c));
    return 0;
}


int qualtri(int a,int b, int c){
    int ab=a-b, bc=b-c, ca=c-a;
    if(distancia(ab)<c && distancia(bc)<a && distancia(ca)<b){
        if(a==b && b==c)
            return 1;
        if(a!=b && b!=c && a!=c)
            return 3;
        else
            return 2;
    }else
    return 0;
}

int distancia(int n1){
    if(n1>=0)
        return n1;
    else
        n1*=-1;
    return n1;
}