#include <stdio.h>
#include <locale.h>

int main() {
    int numero;

    setlocale(LC_ALL, "Portuguese_Brazil");

    printf("Digite um número: ");
    scanf("%d", &numero);

    // Condicional
    if (numero > 0) {
        printf("O número é positivo!\n");
    } else if (numero < 0) {
        printf("O número é negativo!\n");
    } else {
        printf("O número é zero.\n");
    }

    // Repetição (somente se for positivo)
    if (numero > 0) {
        printf("Contando até o número:\n");
        for (int i = 1; i <= numero; i++) {
            printf("%d ", i);
        }
    }

    return 0;
}       