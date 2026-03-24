#include <stdio.h>

int main() {
    int alunos, i;
    float nota, soma = 0;
    int aprovados = 0, recuperacao = 0, reprovados = 0;

    printf("Quantos alunos? ");
    scanf("%d", &alunos);

    for(i = 1; i <= alunos; i++) {
        printf("Nota do aluno %d: ", i);
        scanf("%f", &nota);

        soma += nota;

        if(nota >= 7) aprovados++;
        else if(nota >= 5) recuperacao++;
        else reprovados++;
    }

    printf("Media da turma: %.2f\n", soma / alunos);
    printf("Aprovados: %d\n", aprovados);
    printf("Recuperacao: %d\n", recuperacao);
    printf("Reprovados: %d\n", reprovados);

    return 0;
}