#include <stdio.h>

void preenche (int* xs, int n) {
	for (int i = 0; i < n; i++) {
		scanf("%d", xs + i);
	}
}

float media (int* xs, int n) {
	float media; float soma = 0;
	
	for (int i = 0; i < n; i++) {
		soma += *(xs + i);
	}
	media = (soma / n);
	return media;
}

		
int main() {
	int vec[100]; int n;
	scanf("%d", &n);
	preenche(vec, n);
	float media = media(vec, n);
	printf("%.2f", media);
	return 0;
}
