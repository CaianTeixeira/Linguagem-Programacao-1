def exibir_numeros(a1, a2):
  maior = a1
  menor = a2
  if maior < menor:
    temp = menor
    menor = maior
    maior = temp

  for i in range(menor + 1, maior):
    print(i)


# main
n1 = int(input())
n2 = int(input())
exibir_numeros(n1, n2)
