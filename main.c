#include <stdio.h>

int main() {
    float preco, total = 0;
    int quantidade, totalItens = 0;
    int produtos = 0;

    while(1) {
        printf("Digite o preco do produto (0 para sair): ");
        scanf("%f", &preco);

        if(preco == 0) break;

        printf("Quantidade: ");
        scanf("%d", &quantidade);

        total += preco * quantidade;
        totalItens += quantidade;
        produtos++;
    }

    printf("Total da compra: %.2f\n", total);
    printf("Quantidade de itens: %d\n", totalItens);

    if(produtos > 0)
        printf("Preco medio: %.2f\n", total / totalItens);

    return 0;
}