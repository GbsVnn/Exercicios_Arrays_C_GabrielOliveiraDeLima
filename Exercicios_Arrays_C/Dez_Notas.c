#include <stdio.h>

void lerNotas(float notas[], int n) {
    for (int i = 0; i < n; i++) {
        scanf("%f", &notas[i]);
    }
}

float calcularMedia(float notas[], int n) {
    float soma = 0;
    for (int i = 0; i < n; i++) {
        soma += notas[i];
    }
    return soma / n;
}

float maiorNota(float notas[], int n) {
    float maior = notas[0];
    for (int i = 1; i < n; i++) {
        if (notas[i] > maior) {
            maior = notas[i];
        }
    }
    return maior;
}

float menorNota(float notas[], int n) {
    float menor = notas[0];
    for (int i = 1; i < n; i++) {
        if (notas[i] < menor) {
            menor = notas[i];
        }
    }
    return menor;
}

void exibirResultados(float media, float maior, float menor) {
    printf("%.2f\n", media);
    printf("%.2f\n", maior);
    printf("%.2f\n", menor);
}

int main() {
    float notas[10];
    lerNotas(notas, 10);
    float media = calcularMedia(notas, 10);
    float maior = maiorNota(notas, 10);
    float menor = menorNota(notas, 10);
    exibirResultados(media, maior, menor);
    return 0;
}