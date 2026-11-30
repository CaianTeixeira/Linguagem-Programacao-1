#include <stdio.h>

void verificar_negocio(float dolar) {
	float real = dolar * 3.17;
	
	if (real <= 1000) {
		printf("BOM NEGÓCIO");
		return;
	}
}

int main(void) {
	float dolar;
	scanf("%f", &dolar);
	verificar_negocio(dolar);
	
	return 0;
}
