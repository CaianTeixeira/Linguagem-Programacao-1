#include <stdio.h>

void troca(int* p1, int*p2) {
	int temp;
	temp = *p1;
	*p1 = *p2;
	*p2 = temp;
}

int main() {
	int x, y; scanf("%d %d", &x, &y);
	printf("x = %d, y = %d\n", x, y);
	troca(&x, &y);
	printf("x = %d, y = %d", x, y);
	return 0;
}


