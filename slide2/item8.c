#include <stdio.h>

void exibir_numeros(int a1, int a2) {
	int maior = a1; int menor = a2;
	
	if (maior < menor) {
		int temp = menor;
		menor = maior;
		maior = temp;
	}
	
	for (int i = menor + 1; i < maior; i++) {
		printf("%d\n", i);
	}
}


int main(void) {
	int n1, n2;
	scanf("%d", &n1);
	scanf("%d", &n2);
	exibir_numeros(n1, n2);
	
	return 0;
}
