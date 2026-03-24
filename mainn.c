#include <stdio.h>

int main() {
    float valor, taxa;
    int anos, i;

    printf("Valor inicial: ");
    scanf("%f", &valor);

    printf("Taxa de juros (%%): ");
    scanf("%f", &taxa);

    printf("Numero de anos: ");
    scanf("%d", &anos);

    for(i = 1; i <= anos; i++) {
        valor += valor * (taxa / 100);
        printf("Ano %d: %.2f\n", i, valor);
    }

    return 0;
}