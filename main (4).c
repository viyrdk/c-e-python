#include <stdio.h>

int main() {
    int num, i, opcao;

    do {
        printf("Digite um numero: ");
        scanf("%d", &num);

        for(i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", num, i, num * i);
        }

        printf("Deseja ver outra tabuada? (1 = sim / 0 = nao): ");
        scanf("%d", &opcao);

    } while(opcao == 1);

    return 0;
}