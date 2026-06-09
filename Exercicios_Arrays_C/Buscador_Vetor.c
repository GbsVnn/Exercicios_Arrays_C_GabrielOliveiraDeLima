#include <stdio.h>

void lerVetor(int v[], int n);
int buscar(int v[], int n, int alvo);
int contar(int v[], int n, int alvo);
void exibirInverso(int v[], int n);

int main() {
    int n = 15;
    int v[15];
    int alvo, indice, frequencia;

    lerVetor(v, n);

    printf("\nDigite um numero para buscar e contar: ");
    scanf("%d", &alvo);

    indice = buscar(v, n, alvo);
    frequencia = contar(v, n, alvo);

    printf("\n--- Resultados ---\n");
    if (indice != -1) {
        printf("O numero %d foi encontrado primeiro no indice: %d\n", alvo, indice);
    } else {
        printf("O numero %d nao existe no vetor.\n", alvo);
    }
    
    printf("Frequencia do numero %d: %d vez(es)\n", alvo, frequencia);

    exibirInverso(v, n);

    return 0;
}

void lerVetor(int v[], int n) {
    printf("Digite %d numeros inteiros:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Elemento [%d]: ", i);
        scanf("%d", &v[i]);
    }
}

int buscar(int v[], int n, int alvo) {
    for (int i = 0; i < n; i++) {
        if (v[i] == alvo) {
            return i;
        }
    }
    return -1;
}

int contar(int v[], int n, int alvo) {
    int contador = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == alvo) {
            contador++;
        }
    }
    return contador;
}

void exibirInverso(int v[], int n) {
    printf("\nVetor em ordem inversa:\n");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", v[i]);
    }
    printf("\n");
}