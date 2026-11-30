#include <stdio.h>

float readUntil(void) {
	float sum; float num;
	sum = 0;
	scanf("%f", &num);
	
	while (num != 0) {
		sum += num;
		scanf("%f", &num);
	}
	return sum;
}

int main(void) {
	printf("%f", readUntil());
	
	return 0;
}
