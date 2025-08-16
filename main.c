#include <stdio.h>
#include "heap_sort.h"

void imprimirVetor(int vetor[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", vetor[i]);
    printf("\n");
}

int main() {
    int n;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int vetor[n];
    printf("Digite os elementos do vetor:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &vetor[i]);

    printf("Vetor original: ");
    imprimirVetor(vetor, n);

    heapSort(vetor, n);

    printf("Vetor ordenado: ");
    imprimirVetor(vetor, n);

    return 0;
}