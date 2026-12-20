#include <stdio.h>

int main(void) {
	int vet[5];
	//vamos preencher o vetor
	for (int i = 0; i < 5; i++) {
		int n;
		scanf("%d", &n);
		vet[i] = n;
	}
	
	//vamos dar print no vetor;
	for (int i = 0; i < 5; i++) {
		printf("%d ", vet[i]);
	}
	
	int I; scanf("%d", &I);
	
	if (I >= 0 && I < 5) {
		for (int j = I; j < 4; j++) {
			vet[j] = vet[j + 1];
		}
		vet[4] = 0;
	} else {
		printf("Indice inválido!\n");
	}
	
	for (int i = 0; i < 5; i++) {
		printf("%d ", vet[i]);
	}
	return 0;
}		
			
			
	

