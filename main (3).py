alunos = int(input("Quantos alunos? "))

soma = 0
aprovados = recuperacao = reprovados = 0

for i in range(alunos):
    nota = float(input(f"Nota do aluno {i+1}: "))
    soma += nota
    
    if nota >= 7:
        aprovados += 1
    elif nota >= 5:
        recuperacao += 1
    else:
        reprovados += 1

media = soma / alunos

print("Média da turma:", media)
print("Aprovados:", aprovados)
print("Recuperação:", recuperacao)
print("Reprovados:", reprovados)