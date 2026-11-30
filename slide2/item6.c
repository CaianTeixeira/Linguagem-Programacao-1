#include <stdio.h>

int somatorio(int n) {
	int soma = 0;
	for (int i = 1; i <= n; i++) {
		soma += i * i;
	}
	return soma;
}

int main(void) {
	int n;
	scanf("%d", &n);
	printf("%d", somatorio(n));
	
	return 0;
}
