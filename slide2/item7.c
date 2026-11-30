#include <stdio.h>
#include <limits.h>


int main(void) {
	char time_atual[20][50], *melhor_time, *pior_time;
	int vitorias, derrotas, empates, pontos;
	int maior_pontuacao = INT_MIN, menor_pontuacao = INT_MAX;
	
	for (int i = 0; i < 20; i++) {
		scanf("%49s %d %d %d", time_atual[i], &vitorias, &empates, &derrotas);
		pontos = (vitorias * 3) + (empates * 1);
		
		if (pontos > maior_pontuacao) {
			maior_pontuacao = pontos;
			melhor_time = time_atual[i];
		}
		if (pontos < menor_pontuacao) {
			menor_pontuacao = pontos;
			pior_time = time_atual[i];
		}
		
	}
	
	printf("%s %s", melhor_time, pior_time);

	return 0;
}
