#include <stdio.h>

void medias (int vs[12]) {
	int meses = 12; int soma = 0;
	//modificando o vetor
	for (int i = 0; i < 12; i++) {
		soma += *(vs + i);
		
		if (i % 2 != 0) {
			int media = (soma / 2);
			*(vs + (i / 2)) = media;
			soma = 0;
		}
	}
	//lidando com o que restou do array
	for (int j = 6;j < 12; j++) {
		*(vs + j) = 0;
	}
}

int main(void) {
	int vs[12];
	for (int i = 0; i < 12; i++) {
		scanf("%d", &vs[i]);
	}
	medias(vs);
	for (int i = 0; i < 12; i++) {
		printf("%d ", *(vs + i));
	}
	return 0;
}
	
