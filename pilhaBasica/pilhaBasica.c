#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct noP
{
    int    dado;
    struct noP *prox;
} noPilha;

typedef struct
{
    noPilha *topo;
    int     tamPilha;
} pilha;

void cria(pilha *s);
int  empilha(pilha *s, int dado);
int  desempilha(pilha *s, int *dado);
int  estaVazia(pilha s);
int  getTopo(pilha s);
int  getTamanho(pilha s);
void mostra(pilha s);

int main()
{
    pilha numeros;
    int i, dado, sucesso;

    cria(&numeros);
    if (estaVazia(numeros))
        printf("A pilha esta vazia!\n\n");
    else
        printf("A pilha nao esta vazia!\n\n");

    printf("Gerando e empilhando dados...\n");
    srand(time(NULL));
    for (i = 0; i < 10; i++)
    {
        dado = rand() % 1000;
        printf("Empilhando %d...\n", dado);
        sucesso = empilha(&numeros, dado);
        if (!sucesso)
            printf("Problemas ao empilhar o dado %d\n", dado);
    }

    if (!estaVazia(numeros))
    {
        printf("\nTamanho da pilha = %d\n", getTamanho(numeros));
        printf("Dado que esta no topo da pilha = %d\n\n", getTopo(numeros));
        printf("Exibindo todos os dados da pilha...\n");
        mostra(numeros);
    }
    else
        printf("A pilha esta vazia!\n\n");
}

void cria(pilha *s)
{
    s->topo = NULL;
    s->tamPilha = 0;
}

int empilha(pilha *s, int dado)
{
    noPilha *aux;
    aux = (noPilha *) malloc(sizeof(noPilha));
    if (aux == NULL)
        return 0;

    aux->dado = dado;
    aux->prox = s->topo;
    s->topo = aux;
    s->tamPilha++;

    return 1;
}

int desempilha(pilha *s, int *dado)
{
    noPilha *aux = s->topo;
    if (aux == NULL)
        return 0;

    *dado = aux->dado;
    s->topo = aux->prox;
    s->tamPilha--;
    free(aux);

    return 1;
}

int estaVazia(pilha s)
{
    if (s.topo == NULL)
        return 1;
    return 0;
}

int getTopo(pilha s)
{
    return s.topo->dado;
}

int getTamanho(pilha s)
{
    return s.tamPilha;
}

void mostra(pilha s)
{
    noPilha *aux = s.topo;
    if (aux == NULL)
        printf("Pilha vazia...\n");
    else
    {
        while (aux != NULL)
        {
            printf("Dado armazenado = %d\n", aux->dado);
            aux = aux->prox;
        }
    }
}
