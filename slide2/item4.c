#include <stdio.h>

void converterKm_Mph(int mph) {
	float kph = (float) mph * 1.6;
	
	if (kph < 80) {
		printf("ACELERE");
		return;
	} else if (kph >= 80 &&  kph <= 100) {
		printf("MANTENHA");
		return;
	} else {
		printf("DESACELERE");
	} 
}

int main(void) {
	int mph;
	scanf("%d", &mph);
	converterKm_Mph(mph);
	
	return 0;
}
	
	
