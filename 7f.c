#include<stdio.h>
#include<string.h>

char palindromo(char[]);
int main(){
    char palin[30];
    printf("Digite palavra :");
    fgets(palin,sizeof(palin),stdin);
    palin[strlen(palin)-1]='\0';
    if(palindromo(palin))
        printf("Eh");
    else 
        printf("N eh");
    return 0;
}
char palindromo(char p[]){
    int a=strlen(p);
    for(int i=0; i<(a)/2;i++){
        if(p[i]!=p[a-1]){
            return 0;
        }
        a--;
    }
    return 1;
}
/* Poderia ser mais compacto ainda, ao usar o looping, compara-se a pos final com o i, fazendo p[a-1-i],
que daria o mesmo resultado de do contador inverso(comeca no final e vai pro comeco)*/