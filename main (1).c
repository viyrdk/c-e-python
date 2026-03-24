#include <stdio.h>

int main() {
    int num, total = 0, positivos = 0, negativos = 0;
    int soma = 0;

    do {
        printf("Digite um numero (0 para parar): ");
        scanf("%d", &num);

        if(num != 0) {
            total++;
            soma += num;

            if(num > 0) positivos++;
            else negativos++;
        }

    } while(num != 0);

    printf("Total: %d\n", total);
    printf("Positivos: %d\n", positivos);
    printf("Negativos: %d\n", negativos);
    printf("Soma: %d\n", soma);

    return 0;
}