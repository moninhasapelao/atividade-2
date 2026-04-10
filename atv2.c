#include <stdio.h>

int main() {
    int vetor[5];
    int i;

    printf("Digite 5 numeros:\n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &vetor[i]);
    }

    printf("Vetor na ordem inversa:\n");
    for(i = 4; i >= 0; i--) {
        printf("%d ", vetor[i]);
    }

    printf("\n");

    return 0;
}