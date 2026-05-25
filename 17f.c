#include <stdio.h>
void imprimeRomano(int);

int main() {
    int n1=0;
    printf("N:");
    scanf("%d",&n1);
    imprimeRomano(n1);
    
    return 0;
}

void imprimeRomano(int numero){
    int milhar  = (numero / 1000) % 10;
    int centena = (numero / 100) % 10;
    int dezena  = (numero / 10) % 10;
    int unidade = numero % 10;
    /*Essa divisao apos conversao, serve para numeros apos o primeiro. Pegando centena de 3245, daria 32.
    Voce quer apenas o 2, logo mod por 10. Dezena 324 ->4*/
    switch (milhar) {
        case 1: printf("M"); break;
        case 2: printf("MM"); break;
        case 3: printf("MMM"); break;
    }

    switch (centena) {
        case 1: printf("C"); break;
        case 2: printf("CC"); break;
        case 3: printf("CCC"); break;
        case 4: printf("CD"); break;
        case 5: printf("D"); break;
        case 6: printf("DC"); break;
        case 7: printf("DCC"); break;
        case 8: printf("DCCC"); break;
        case 9: printf("CM"); break;
    }

    switch (dezena) {
        case 1: printf("X"); break;
        case 2: printf("XX"); break;
        case 3: printf("XXX"); break;
        case 4: printf("XL"); break;
        case 5: printf("L"); break;
        case 6: printf("LX"); break;
        case 7: printf("LXX"); break;
        case 8: printf("LXXX"); break;
        case 9: printf("XC"); break;
    }

    switch (unidade) {
        case 1: printf("I"); break;
        case 2: printf("II"); break;
        case 3: printf("III"); break;
        case 4: printf("IV"); break;
        case 5: printf("V"); break;
        case 6: printf("VI"); break;
        case 7: printf("VII"); break;
        case 8: printf("VIII"); break;
        case 9: printf("IX"); break;
    }
    
    printf("\n"); 
}

