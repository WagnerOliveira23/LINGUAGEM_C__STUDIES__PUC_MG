#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct noF
{
    int dado;
    struct noF *prox;
} noFila;

typedef struct
{
    noFila  *inicio;
    noFila  *fim;
    int     tamFila;
} fila;

void cria(fila *q);
int  insere(fila *q, int dado);
int  retira(fila *q, int *dado);
int  estaVazia(fila q);
int  getInicio(fila q);
int  getFim(fila q);
int  getTamanho(fila q);
void mostra(fila q);

int main()
{
    fila numeros;
    int i, dado, sucesso;

    cria(&numeros);
    if (estaVazia(numeros))
        printf("A fila esta vazia!\n\n");
    else
        printf("A fila nao esta vazia!\n\n");

    printf("Gerando e enfileirando dados...\n");
    srand(time(NULL));
    for (i = 0; i < 300000000000; i++)
    {
        dado = rand() % 1000;
        printf("Inserindo na fila %d...\n", dado);
        sucesso = insere(&numeros, dado);
        if (!sucesso)
            printf("Problemas ao inserir o dado %d na fila\n", dado);
    }

    if (!estaVazia(numeros))
    {
        printf("\nTamanho da fila = %d\n", getTamanho(numeros));
        printf("Dado que esta no inicio da fila = %d\n\n", getInicio(numeros));
        printf("Dado que esta no final da fila = %d\n\n", getFim(numeros));
        printf("Exibindo todos os dados da fila...\n");
        mostra(numeros);
    }
    else
        printf("A fila esta vazia!\n\n");
}

void cria(fila *q)
{
    q->inicio = NULL;
    q->fim = NULL;
    q->tamFila = 0;
}

int insere(fila *q, int dado)
{
    noFila *aux;
    aux = (noFila *) malloc(sizeof(noFila));
    if (aux == NULL)
        return 0;

    aux->dado = dado;
    aux->prox = NULL;
    q->tamFila++;

    if (q->inicio == NULL)
    {
        q->inicio = aux;
        q->fim = aux;
        return 1;
    }

    q->fim->prox = aux;
    q->fim = aux;
    return 1;
}

int retira(fila *q, int *dado)
{
    noFila *aux;
    aux = q->inicio;
    if (aux == NULL)
        return 0;

    *dado = aux->dado;
    q->tamFila--;
    q->inicio = aux->prox;

    if (q->inicio == NULL)
        q->fim = NULL;

    free(aux);
    return 1;
}

int estaVazia(fila q)
{
    if (q.inicio == NULL)
        return 1;
    return 0;
}

int getInicio(fila q)
{
    return q.inicio->dado;
}

int getFim(fila q)
{
    return q.fim->dado;
}

int getTamanho(fila q)
{
    return q.tamFila;
}

void mostra(fila q){

    noFila *aux;
    aux = q.inicio;
    if (aux == NULL)
    {
        printf("Fila vazia...\n");
    }

    while (aux != NULL)
    {
        printf("Dado enfileirado: %d\n", aux->dado);
        aux = aux->prox;
    }
}
