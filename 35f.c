#include<stdio.h>
#include<string.h>


int tamanho(char[]);
int iguais(char[],char[]);
void copia(char[],char[], int);

int main(){
    int a,b;
    char texto[30],texto2[30];

    printf("Digite texto 29 car : ");
    fgets(texto,sizeof(texto),stdin);
    texto[strlen(texto)-1]='\0';
    printf("Outro texto: ");
    fgets(texto2,sizeof(texto2),stdin);
    texto2[strlen(texto2)-1]='\0';
    printf("1.tamanho\n2.iguais\n3.copia\n");
    scanf("%d",&a);
    
    switch(a){
        case 1:
            printf("Tamanho: %d",tamanho(texto));
        break;
        case 2:

            if(iguais(texto,texto2))
                printf("Iguais");
            else 
                printf("N iguais");
        break;
        case 3:
            printf("Qtd de caracteres 1 para 2: ");
            scanf("%d",&b);
            copia(texto,texto2,b);
        break;
    }
    return 0;
}

int tamanho(char texto[]){
    int cont=0;
    while (texto[cont]!='\0')
        cont++;
    return cont;
}

int iguais(char t1[],char t2[]){
    if(tamanho(t1)!=tamanho(t2))
        return 0;
    for(int i=0; i<tamanho(t2);i++){
        if(t1[i]!=t2[i])
            return 0;
    }
    return 1;

}

void copia(char t1[],char t2[], int qtd){
    int cont=0, tam=strlen(t2);
    for(int i=tam;i<tam+qtd;i++){
        t2[i]=t1[cont];
        cont++;
    }
    t2[tam+qtd]='\0';
    printf("Novo: %s", t2);
}