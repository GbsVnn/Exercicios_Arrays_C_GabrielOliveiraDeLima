#include <stdio.h>

#define DIAS     7
#define PERIODOS 3

void lerMatriz(float m[][PERIODOS], int dias);
float mediaDiaria(float m[][PERIODOS], int dia);
float maiorDaSemana(float m[][PERIODOS], int dias);
int diaQuente(float m[][PERIODOS], int dias);
void exibirTabela(float m[][PERIODOS], int dias);

int main() {
    float m[DIAS][PERIODOS];
    int d_quente;

    lerMatriz(m, DIAS);
    exibirTabela(m, DIAS);

    printf("\n--- Medias Diarias ---\n");
    for (int i = 0; i < DIAS; i++) {
        printf("Dia %d: %.2f°C\n", i + 1, mediaDiaria(m, i));
    }

    printf("\nMaior temperatura da semana: %.2f°C\n", maiorDaSemana(m, DIAS));

    d_quente = diaQuente(m, DIAS);
    printf("O dia mais quente (maior media) foi o Dia %d\n", d_quente + 1);

    return 0;
}

void lerMatriz(float m[][PERIODOS], int dias) {
    for (int i = 0; i < dias; i++) {
        printf("Digite as temperaturas para o Dia %d:\n", i + 1);
        printf("  Manha: ");
        scanf("%f", &m[i][0]);
        printf("  Tarde: ");
        scanf("%f", &m[i][1]);
        printf("  Noite: ");
        scanf("%f", &m[i][2]);
    }
}

float mediaDiaria(float m[][PERIODOS], int dia) {
    float soma = 0;
    for (int j = 0; j < PERIODOS; j++) {
        soma += m[dia][j];
    }
    return soma / PERIODOS;
}

float maiorDaSemana(float m[][PERIODOS], int dias) {
    float maior = m[0][0];
    for (int i = 0; i < dias; i++) {
        for (int j = 0; j < PERIODOS; j++) {
            if (m[i][j] > maior) {
                maior = m[i][j];
            }
        }
    }
    return maior;
}

int diaQuente(float m[][PERIODOS], int dias) {
    int indice_maior = 0;
    float maior_media = mediaDiaria(m, 0);

    for (int i = 1; i < dias; i++) {
        float media_atual = mediaDiaria(m, i);
        if (media_atual > maior_media) {
            maior_media = media_atual;
            indice_maior = i;
        }
    }
    return indice_maior;
}

void exibirTabela(float m[][PERIODOS], int dias) {
    printf("\n--- Tabela de Temperaturas ---\n");
    printf("Dia\tManha\tTarde\tNoite\n");
    for (int i = 0; i < dias; i++) {
        printf("%d\t%.1f\t%.1f\t%.1f\n", i + 1, m[i][0], m[i][1], m[i][2]);
    }
}