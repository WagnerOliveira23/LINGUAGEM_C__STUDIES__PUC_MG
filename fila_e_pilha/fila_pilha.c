#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estruturas para a fila
typedef struct noF {
    char nome[50];
    char problema[20];
    struct noF *prox;
} noFila;

typedef struct {
    noFila *inicio;
    noFila *fim;
    int tamFila;
} fila;

// Estruturas para a pilha
typedef struct noP {
    char nome[50];
    char problema[20];
    struct noP *prox;
} noPilha;

typedef struct {
    noPilha *topo;
    int tamPilha;
} pilha;

// Protótipos das funções
void criaFila(fila *q);
int insereFila(fila *q, char nome[], char problema[]);
int estaVaziaFila(fila q);
void mostraFila(fila q);

void criaPilha(pilha *s);
int empilha(pilha *s, char nome[], char problema[]);
int estaVaziaPilha(pilha s);
void mostraPilha(pilha s);

int main() {
    fila f;
    pilha p;
    int opcao, tipo;
    char nome[50], problema[20];

    criaFila(&f);
    criaPilha(&p);

    do {
        printf("\nMenu:\n");
        printf("1. Inserir paciente\n");
        printf("2. Mostrar fila de pacientes\n");
        printf("3. Mostrar pilha de pacientes\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("\nTipo de paciente:\n");
                printf("1. Virose\n");
                printf("2. Resfriado\n");
                printf("Escolha: ");
                scanf("%d", &tipo);

                printf("Nome do paciente: ");
                scanf("%s", nome);

                if (tipo == 1) {
                    strcpy(problema, "Virose");
                } else {
                    strcpy(problema, "Resfriado");
                }

                printf("\nOnde inserir?\n");
                printf("1. Fila\n");
                printf("2. Pilha\n");
                printf("Escolha: ");
                scanf("%d", &tipo);

                if (tipo == 1) {
                    if (insereFila(&f, nome, problema)) {
                        printf("\nPaciente inserido na fila com sucesso!\n");
                        mostraFila(f);
                    } else {
                        printf("\nErro ao inserir paciente na fila!\n");
                    }
                } else {
                    if (empilha(&p, nome, problema)) {
                        printf("\nPaciente inserido na pilha com sucesso!\n");
                        mostraPilha(p);
                    } else {
                        printf("\nErro ao inserir paciente na pilha!\n");
                    }
                }
                break;

            case 2:
                printf("\nFila de pacientes:\n");
                mostraFila(f);
                break;

            case 3:
                printf("\nPilha de pacientes:\n");
                mostraPilha(p);
                break;

            case 0:
                printf("Saindo...\n");
                break;

            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}

// Implementações das funções da fila
void criaFila(fila *q) {
    q->inicio = NULL;
    q->fim = NULL;
    q->tamFila = 0;
}

int insereFila(fila *q, char nome[], char problema[]) {
    noFila *aux = (noFila *)malloc(sizeof(noFila));
    if (aux == NULL) return 0;

    strcpy(aux->nome, nome);
    strcpy(aux->problema, problema);
    aux->prox = NULL;
    q->tamFila++;

    if (q->inicio == NULL) {
        q->inicio = aux;
        q->fim = aux;
        return 1;
    }

    q->fim->prox = aux;
    q->fim = aux;
    return 1;
}

int estaVaziaFila(fila q) {
    return q.inicio == NULL;
}

void mostraFila(fila q) {
    noFila *aux = q.inicio;

    if (aux == NULL) {
        printf("Fila vazia!\n");
        return;
    }

    printf("\nPacientes na fila:\n");
    while (aux != NULL) {
        printf("Nome: %s | Problema: %s\n", aux->nome, aux->problema);
        aux = aux->prox;
    }
    printf("Total de pacientes na fila: %d\n\n", q.tamFila);
}

// Implementações das funções da pilha
void criaPilha(pilha *s) {
    s->topo = NULL;
    s->tamPilha = 0;
}

int empilha(pilha *s, char nome[], char problema[]) {
    noPilha *aux = (noPilha *)malloc(sizeof(noPilha));
    if (aux == NULL) return 0;

    strcpy(aux->nome, nome);
    strcpy(aux->problema, problema);
    aux->prox = s->topo;
    s->topo = aux;
    s->tamPilha++;

    return 1;
}

int estaVaziaPilha(pilha s) {
    return s.topo == NULL;
}

void mostraPilha(pilha s) {
    noPilha *aux = s.topo;

    if (aux == NULL) {
        printf("Pilha vazia!\n");
        return;
    }

    printf("\nPacientes na pilha:\n");
    while (aux != NULL) {
        printf("Nome: %s | Problema: %s\n", aux->nome, aux->problema);
        aux = aux->prox;
    }
    printf("Total de pacientes na pilha: %d\n\n", s.tamPilha);
}
