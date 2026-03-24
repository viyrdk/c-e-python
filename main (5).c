#include <stdio.h>

int main() {
    int pessoas, voto, i;
    int c1 = 0, c2 = 0, c3 = 0;

    printf("Quantas pessoas vao votar? ");
    scanf("%d", &pessoas);

    for(i = 1; i <= pessoas; i++) {
        do {
            printf("Pessoa %d, vote (1, 2 ou 3): ", i);
            scanf("%d", &voto);

            if(voto < 1 || voto > 3) {
                printf("Voto invalido! Tente novamente.\n");
            }
        } while(voto < 1 || voto > 3);

        if(voto == 1) c1++;
        else if(voto == 2) c2++;
        else c3++;
    }

    printf("Candidato 1: %d votos\n", c1);
    printf("Candidato 2: %d votos\n", c2);
    printf("Candidato 3: %d votos\n", c3);

    if(c1 > c2 && c1 > c3) printf("Vencedor: Candidato 1\n");
    else if(c2 > c1 && c2 > c3) printf("Vencedor: Candidato 2\n");
    else if(c3 > c1 && c3 > c2) printf("Vencedor: Candidato 3\n");
    else printf("Empate!\n");

    return 0;
}