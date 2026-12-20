#include <stdio.h>

void compra(int* conta, int valor) {
	*conta -= valor;
}

int main() {
	int conta1, conta2;
	scanf("%d %d", &conta1, &conta2);
	int debito = 500;
	
	if (conta1 > conta2) {
		compra(&conta1, debito);
	} else {
		compra(&conta2, debito);
	}
	
	printf("%d %d", conta1, conta2);
	return 0;
}
