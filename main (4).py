numero_secreto = 37
tentativas = 0

while True:
    chute = int(input("Tente adivinhar o número: "))
    tentativas += 1
    
    if chute > numero_secreto:
        print("Muito alto")
    elif chute < numero_secreto:
        print("Muito baixo")
    else:
        print("Acertou!")
        break

print("Tentativas:", tentativas)