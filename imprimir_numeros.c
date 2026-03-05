#include <stdio.h>

int main() {
    int n;
    
    printf("Digite um número inteiro positivo N: ");
    scanf("%d", &n);

    if (n >= 1) {
        printf("Números de 1 até %d:\n", n);
        for (int i = 1; i <= n; i++) {
            printf("%d ", i);
        }
        printf("\n");
    } else {
        printf("Por favor, digite um número maior que zero.\n");
    }

    return 0;
}
