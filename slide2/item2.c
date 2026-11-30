#include <stdio.h>

void exibir_maior(float a1, float a2) {
	if (a1 > a2) {
		printf("%f", a1);
		return;
	}
	printf("%f", a2);
}

int main(void) {
	float num1, num2;
	scanf("%f %f", &num1, &num2);
	exibir_maior(num1, num2);
	
	return 0;
}
