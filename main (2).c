#include <stdio.h>

int main() {
    int segredo = 37;
    int palpite, tentativas = 0;

    do {
        printf("Tente adivinhar o numero: ");
        scanf("%d", &palpite);
        tentativas++;

        if(palpite > segredo) printf("Muito alto!\n");
        else if(palpite < segredo) printf("Muito baixo!\n");

    } while(palpite != segredo);

    printf("Acertou em %d tentativas!\n", tentativas);

    return 0;
}