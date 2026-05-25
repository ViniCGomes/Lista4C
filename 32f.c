#include<stdio.h>

void tabelatemp(void);

int main(){
    tabelatemp();
    return 0;
}

void tabelatemp(void){
    int cel;
    
    for(int i=50;i<=150;i++){
        cel=5*(i-32)/9;
        printf("%d F ,%d C \n",i,cel );
    }
}