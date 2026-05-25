#include<stdio.h>

void binario(int);

int main(){
    int n;

    printf("N :");
    scanf("%d",&n);
    printf("Binario : ");
    binario(n);

    return 0;
}

void binario(int n) {
    if (n == 0) {
        printf("0");
        return;
    }
    int binario[100];
    int i = 0;
    while (n > 0) {
        binario[i] = n % 2;
        n = n / 2;
        i++;
    }
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binario[j]);
    }
}