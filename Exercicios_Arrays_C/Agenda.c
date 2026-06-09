#include <stdio.h>
#include <string.h>

#define MAX 10

char nomes[MAX][50];
char fones[MAX][20];
int total = 0;

void cadastrar();
void listar();
int buscar(char nome[]);
void remover(int idx);
void menu();

int main() {
    menu();
    return 0;
}

void cadastrar() {
    if (total >= MAX) {
        printf("\nAgenda cheia!\n");
        return;
    }

    printf("\n--- Cadastrar Contato ---\n");
    printf("Nome: ");
    fgets(nomes[total], 50, stdin);
    nomes[total][strcspn(nomes[total], "\n")] = '\0';

    printf("Telefone: ");
    fgets(fones[total], 20, stdin);
    fones[total][strcspn(fones[total], "\n")] = '\0';

    total++;
    printf("Contato cadastrado com sucesso!\n");
}

void listar() {
    if (total == 0) {
        printf("\nAgenda vazia!\n");
        return;
    }

    printf("\n--- Lista de Contatos ---\n");
    for (int i = 0; i < total; i++) {
        printf("%d. %s - %s\n", i + 1, nomes[i], fones[i]);
    }
}

int buscar(char nome[]) {
    for (int i = 0; i < total; i++) {
        if (strcmp(nomes[i], nome) == 0) {
            return i;
        }
    }
    return -1;
}

void remover(int idx) {
    if (idx < 0 || idx >= total) {
        printf("\nIndice invalido!\n");
        return;
    }

    if (idx != total - 1) {
        strcpy(nomes[idx], nomes[total - 1]);
        strcpy(fones[idx], fones[total - 1]);
    }
    
    total--;
    printf("Contato removido com sucesso!\n");
}

void menu() {
    int opcao;
    char busca_nome[50];
    int idx;

    do {
        printf("\n=== Mini-Agenda (%d/%d) ===\n", total, MAX);
        printf("1. Cadastrar\n");
        printf("2. Listar\n");
        printf("3. Buscar\n");
        printf("4. Remover\n");
        printf("5. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao) {
            case 1:
                cadastrar();
                break;
            case 2:
                listar();
                break;
            case 3:
                if (total == 0) {
                    printf("\nAgenda vazia!\n");
                    break;
                }
                printf("\nDigite o nome para buscar: ");
                fgets(busca_nome, 50, stdin);
                busca_nome[strcspn(busca_nome, "\n")] = '\0';
                
                idx = buscar(busca_nome);
                if (idx != -1) {
                    printf("Encontrado: %s - %s (Indice: %d)\n", nomes[idx], fones[idx], idx);
                } else {
                    printf("Contato nao encontrado.\n");
                }
                break;
            case 4:
                if (total == 0) {
                    printf("\nAgenda vazia!\n");
                    break;
                }
                printf("\nDigite o nome para remover: ");
                fgets(busca_nome, 50, stdin);
                busca_nome[strcspn(busca_nome, "\n")] = '\0';
                
                idx = buscar(busca_nome);
                if (idx != -1) {
                    remover(idx);
                } else {
                    printf("Contato nao encontrado.\n");
                }
                break;
            case 5:
                printf("\nSaindo da agenda...\n");
                break;
            default:
                printf("\nOpcao invalida!\n");
        }
    } while (opcao != 5);
}