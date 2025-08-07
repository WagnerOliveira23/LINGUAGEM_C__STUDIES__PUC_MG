#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// Estrutura do nó (paciente)
typedef struct No {
    int idPaciente;
    struct No *prox;
} No;

// Fila para trauma
typedef struct {
    No *inicio;
    No *fim;
    int quantidade;
} FilaTrauma;

// Pilha para síndrome gripal
typedef struct {
    No *topo;
    int quantidade;
} PilhaGripe;

// Funções da Fila (Trauma)
void criaFilaTrauma(FilaTrauma *f);
int adicionaPacienteTrauma(FilaTrauma *f, int id);
void mostraFilaTrauma(FilaTrauma f);
void liberaFilaTrauma(FilaTrauma *f);

// Funções da Pilha (Gripe)
void criaPilhaGripe(PilhaGripe *p);
int adicionaPacienteGripe(PilhaGripe *p, int id);
void mostraPilhaGripe(PilhaGripe p);
void liberaPilhaGripe(PilhaGripe *p);

int main() {
    setlocale(LC_ALL,"Portuguese");

    FilaTrauma filaTrauma;
    PilhaGripe pilhaGripe;
    int escolha, idPaciente = 1, contador = 0;

    criaFilaTrauma(&filaTrauma);
    criaPilhaGripe(&pilhaGripe);

    printf("=== Sistema de Registro Hospitalar ===\n");
    printf("Digite o tipo de paciente (somente 10 registros):\n");
    printf("1 - Síndrome Gripal\n");
    printf("2 - Trauma\n");

    while (contador < 10) {
        printf("\nRegistro %d de 10 - Escolha (1-Gripe, 2-Trauma): ", contador + 1);
        scanf("%d", &escolha);

        if (escolha == 1) {
            if (adicionaPacienteGripe(&pilhaGripe, idPaciente))
                printf("Paciente %d com Síndrome Gripal registrado.\n", idPaciente);
            else
                printf("Erro ao registrar paciente com gripe.\n");
            idPaciente++;
            contador++;
        } else if (escolha == 2) {
            if (adicionaPacienteTrauma(&filaTrauma, idPaciente))
                printf("Paciente %d com Trauma registrado.\n", idPaciente);
            else
                printf("Erro ao registrar paciente com trauma.\n");
            idPaciente++;
            contador++;
        } else {
            printf("Opção inválida! Digite 1 para Gripe ou 2 para Trauma.\n");
        }
    }

    // Mostrar totais e listas
    printf("\n=== Relatório Final ===\n");
    printf("Total de pacientes com Síndrome Gripal: %d\n", pilhaGripe.quantidade);
    printf("Total de pacientes com Trauma: %d\n", filaTrauma.quantidade);

    printf("\nLista de pacientes com Trauma:\n");
    mostraFilaTrauma(filaTrauma);

    printf("\nLista de pacientes com Síndrome Gripal:\n");
    mostraPilhaGripe(pilhaGripe);

    liberaFilaTrauma(&filaTrauma);
    liberaPilhaGripe(&pilhaGripe);

    return 0;
}

// --------------------- Fila Trauma ---------------------
void criaFilaTrauma(FilaTrauma *f) {
    f->inicio = NULL;
    f->fim = NULL;
    f->quantidade = 0;
}

int adicionaPacienteTrauma(FilaTrauma *f, int id) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) return 0;
    novo->idPaciente = id;
    novo->prox = NULL;

    if (f->fim)
        f->fim->prox = novo;
    else
        f->inicio = novo;

    f->fim = novo;
    f->quantidade++;
    return 1;
}

void mostraFilaTrauma(FilaTrauma f) {
    if (f.inicio == NULL) {
        printf("Nenhum paciente com trauma.\n");
        return;
    }
    No *aux = f.inicio;
    while (aux) {
        printf("Paciente ID: %d\n", aux->idPaciente);
        aux = aux->prox;
    }
}

void liberaFilaTrauma(FilaTrauma *f) {
    No *aux;
    while (f->inicio != NULL) {
        aux = f->inicio;
        f->inicio = f->inicio->prox;
        free(aux);
    }
    f->fim = NULL;
    f->quantidade = 0;
}

// --------------------- Pilha Gripe ---------------------
void criaPilhaGripe(PilhaGripe *p) {
    p->topo = NULL;
    p->quantidade = 0;
}

int adicionaPacienteGripe(PilhaGripe *p, int id) {
    No *novo = (No *)malloc(sizeof(No));
    if (!novo) return 0;
    novo->idPaciente = id;
    novo->prox = p->topo;
    p->topo = novo;
    p->quantidade++;
    return 1;
}

void mostraPilhaGripe(PilhaGripe p) {
    if (p.topo == NULL) {
        printf("Nenhum paciente com gripe.\n");
        return;
    }
    No *aux = p.topo;
    while (aux) {
        printf("Paciente ID: %d\n", aux->idPaciente);
        aux = aux->prox;
    }
}

void liberaPilhaGripe(PilhaGripe *p) {
    No *aux;
    while (p->topo != NULL) {
        aux = p->topo;
        p->topo = p->topo->prox;
        free(aux);
    }
    p->quantidade = 0;
}
