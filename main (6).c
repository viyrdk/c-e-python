#include <stdio.h>

int main() {
    int n, i;
    float num, soma = 0, maior, menor;

    printf("Quantos numeros deseja digitar? ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("Digite o numero %d: ", i);
        scanf("%f", &num);

        soma += num;

        if(i == 1) {
            maior = menor = num;
        } else {
            if(num > maior) maior = num;
            if(num < menor) menor = num;
        }
    }

    printf("Soma: %.2f\n", soma);
    printf("Media: %.2f\n", soma / n);
    printf("Maior: %.2f\n", maior);
    printf("Menor: %.2f\n", menor);

    return 0;
}