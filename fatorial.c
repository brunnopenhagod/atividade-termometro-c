#include <stdio.h>

int main() {
    int n;
    unsigned long long fatorial = 1; // Usando unsigned long long porque fatoriais crescem muito rápido

    printf("Digite um número inteiro: ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Não existe fatorial para números negativos.\n");
    } else {
        for (int i = 1; i <= n; i++) {
            fatorial *= i;
        }
        printf("O fatorial de %d é %llu\n", n, fatorial);
    }

    return 0;
}
