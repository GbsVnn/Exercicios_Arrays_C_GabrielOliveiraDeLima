#include <stdio.h>
#include <string.h>
#include <ctype.h>

void lerNomes(char nomes[][50], int n);
void paraMaiusculas(char s[]);
void ordenarNomes(char nomes[][50], int n);
int buscarNome(char nomes[][50], int n, char alvo[]);

int main() {
    int n = 5;
    char nomes[5][50];
    char alvo[50];
    int indice;

    lerNomes(nomes, n);

    for (int i = 0; i < n; i++) {
        paraMaiusculas(nomes[i]);
    }

    ordenarNomes(nomes, n);

    printf("\n--- Nomes Ordenados em Maiusculas ---\n");
    for (int i = 0; i < n; i++) {
        printf("%d: %s\n", i + 1, nomes[i]);
    }

    printf("\nDigite um nome para buscar: ");
    fgets(alvo, 50, stdin);
    alvo[strcspn(alvo, "\n")] = '\0';
    
    paraMaiusculas(alvo);

    indice = buscarNome(nomes, n, alvo);

    printf("\n--- Resultado da Busca ---\n");
    if (indice != -1) {
        printf("Nome '%s' encontrado na posicao (ordenada): %d\n", alvo, indice + 1);
    } else {
        printf("Nome '%s' nao encontrado.\n", alvo);
    }

    return 0;
}

void lerNomes(char nomes[][50], int n) {
    printf("Digite o nome de %d alunos:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Aluno %d: ", i + 1);
        fgets(nomes[i], 50, stdin);
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }
}

void paraMaiusculas(char s[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        s[i] = toupper((unsigned char)s[i]);
    }
}

void ordenarNomes(char nomes[][50], int n) {
    char aux[50];
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {
                strcpy(aux, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], aux);
            }
        }
    }
}

int buscarNome(char nomes[][50], int n, char alvo[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(nomes[i], alvo) == 0) {
            return i;
        }
    }
    return -1;
}