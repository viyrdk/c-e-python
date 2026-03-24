while True:
    num = int(input("Digite um número: "))
    
    for i in range(1, 11):
        print(f"{num} x {i} = {num * i}")
    
    opcao = int(input("Deseja outra tabuada? (1=Sim / 0=Não): "))
    
    if opcao == 0:
        break