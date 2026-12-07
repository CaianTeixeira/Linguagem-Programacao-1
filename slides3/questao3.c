#include <stdio.h>

float media_temperaturas(char arr[], char len) {
	int soma = 0;
	
	for (int i = 0; i < len; i++) {
		soma += arr[i];
	}
	float media = soma / (float) len;
	
	return media;
}

char acima_media(char arr[], char len, float media) {
	char count = 0;
	
	for (int i = 0; i < len; i++) {
		if (arr[i] > media) {
			count += 1;
		}
	}
	return count;
}

int main() {
	char temps[50]; char len = 50;
	
	for (int i = 0; i < len; i++) {
		scanf("%hhu", &temps[i]);
	}
	float media = media_temperaturas(temps, len);
	char n_acima_media = acima_media(temps, len, media);
	printf("%.2f %d", media, n_acima_media);
	
	return 0;
}

