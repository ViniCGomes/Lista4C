#include <stdio.h>
void fibonacci(int);

int main() {
    int n;

    printf("Termos Fibonacci: ");
    scanf("%d", &n);
    fibonacci(n);
    
    return 0;
}

void fibonacci(int qtd) {
    int t1=0, t2=1,proximo;

    for (int i=1;i<=qtd;i++){
        
        printf("%d ", t1);
        proximo = t1 + t2;
        t1 = t2;
        t2 = proximo;
    }
    printf("\n");
}