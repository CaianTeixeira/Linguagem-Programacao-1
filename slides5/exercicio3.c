#include <stdio.h>

void compra(int* conta, int valor) {
	*conta -= valor;
}

void compras_consecutivas(int* conta1, int*conta2, int compras[], int n) {
	for (int i = 0; i < n; i++) {
		if (*conta1 > *conta2) {
			compra(conta1, compras[i]);
		} else {
			compra(conta2, compras[i]);
		}
		printf("%d %d\n", *conta1, *conta2);
	}
}

int main() {
	int n; scanf("%d", &n);
	int conta1, conta2, compras[n];
	printf("Coloque o saldo das contas: ");
	scanf("%d %d", &conta1, &conta2);

	for (int i = 0; i < n; i++) {
		scanf("%d", &compras[i]);
	}
	compras_consecutivas(&conta1, &conta2, compras, n);
	return 0;
}
