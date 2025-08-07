#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>

typedef struct
{
    int  id;
    char nome[30];

    char direcao[30];
    char roteiro[50];
    char origemHistoria[30];
    char elenco[60];
    char contexto[800];

    int  ano;
} filme;

typedef struct no
{
    filme  dado;
    struct no *ant;
    struct no *prox;

} No;

typedef struct
{
    No *inicio;
    No *fim;
    int tam;

} ListaCDE;

//funcoes de manipulacao
void cria(ListaCDE *l);
int  insereOrdenado(ListaCDE *l, filme dado);
int  retira(ListaCDE *l, int d);

//funcoes de visualizacao
int  estaVazia(ListaCDE l);
filme  getInicio(ListaCDE l);
filme  getFim(ListaCDE l);
int  getTamanho(ListaCDE l);
void mostra(ListaCDE, int sentido);

main()
{
    setlocale(LC_ALL,"Portuguese");

    ListaCDE lista;
    filme f;

    cria(&lista);

    // Inserindo um dado, do tipo filme, na lista

    // FILME VINGADORES
    f.id = 10;
    strcpy(f.nome, "Vingadores");
    f.ano = 2020;

    strcpy(f.direcao, "Joe e Anthony Russo.");
    strcpy(f.roteiro, "Christopher Markus e Stephen McFeely.");
    strcpy(f.origemHistoria, "Stan Lee e Kevin Feige");
    strcpy(f.elenco, "Robert Downey Jr., Chris Evans, Mark Ruffalo, Chris Hemsworth, Scarlett Johansson, Jeremy Renner, Don Cheadle, Paul Rudd, Brie Larson, Karen Gillan, Danai Gurira, Benedict Wong, Jon Favreau..");
    strcpy(f.contexto, "Vingadores: Ultimato, lançado em 2019/20, é a conclusão da saga do Universo Cinematográfico Marvel (MCU), que começou em 2008. O filme acompanha os heróis restantes (Capitão América, Thor, Viúva Negra, Bruce Banner, Iron Man, etc.) tentando reverter os efeitos da ação de Thanos, que havia eliminado metade da população do universo. Eles precisam reunir as Joias do Infinito e desfazer o snapping de Thanos para restaurar a ordem.");

    insereOrdenado(&lista, f);

    //FILME HOMEM-ARANHA
    f.id = 20;
    strcpy(f.nome, "Homem-Aranha");
    f.ano = 2022;

    strcpy(f.direcao, "Jon Watts.");
    strcpy(f.roteiro, "Chris McKenna e Erik Sommers.");
    strcpy(f.origemHistoria, "Stan Lee, Jack Kirby e Steve Ditko");
    strcpy(f.elenco, "Tom Holland como Peter Parker / Homem-Aranha, Zendaya como Michelle MJ Jones-Watson, Benedict Cumberbatch como Dr. Stephen Strange / Doutor Estranho, Jacob Batalon como Ned Leeds, Jon Favreau como Happy Hogan, Jamie Foxx como Max Dillon / Electro, Willem Dafoe como Norman Osborn / Duende Verde, Alfred Molina como Dr. Otto Octavius / Doutor Octopus, Benedict Wong como Wong, Tony Revolori como Eugene (Flash) Thompson, Marisa Tomei como May Parker, Andrew Garfield como Peter Parker / Homem-Aranha, Tobey Maguire como Peter Parker / Homem-Aranha");
    strcpy(f.contexto, "Em Homem-Aranha: Sem Volta para Casa, Peter Parker, que tem a sua identidade de Homem-Aranha revelada ao mundo, pede ajuda ao Doutor Estranho para apagar essa memória em todos. No entanto, a magia usada por ele causa a abertura do multiverso, permitindo que vilões de outras realidades apareçam no seu universo. Peter precisa agora lidar com estes vilões, enquanto tenta descobrir o que realmente significa ser o Homem-Aranha e defender a sua vida e os seus entes queridos.");

    insereOrdenado(&lista, f);

    //FILME ULTIMO SAMURAI
    f.id = 30;
    strcpy(f.nome, "O Ultimo Samurai.");
    f.ano = 2004;

    strcpy(f.direcao, "Edward Zwick.");
    strcpy(f.roteiro, "John Logan, Edward Zwick, Marshall Herskovitz.");
    strcpy(f.origemHistoria, "John Logan");
    strcpy(f.elenco, "Tom Cruise, Ken Watanabe, Billy Connolly");
    strcpy(f.contexto, "A história acompanha um militar norte-americano que é enviado ao Japão para treinar as tropas do imperador Meiji e, após ser capturado pelos samurais, aprende com um dos seus líderes sobre o código de honra dos samurais.");

    insereOrdenado(&lista, f);

    // FILME STAR WARS
    f.id = 40;
    strcpy(f.nome, "Star Wars IV");
    f.ano = 1977;

    strcpy(f.direcao, "George Lucas.");
    strcpy(f.roteiro, "George Lucas.");
    strcpy(f.origemHistoria, "George Lucas");
    strcpy(f.elenco, "Mark Hamill como Luke Skywalker, Carrie Fisher como Princesa Leia, Harrison Ford como Han Solo, Peter Cushing como Grand Moff Tarkin, Alec Guinness como Obi-Wan Kenobi, Anthony Daniels como C-3PO, Kenny Baker como R2-D2, Peter Mayhew como Chewbacca, David Prowse como Darth Vader.");
    strcpy(f.contexto, "Em Star Wars: Episódio IV - Uma Nova Esperança (1977), o jovem Luke Skywalker, um fazendeiro, é atraído para uma guerra intergaláctica ao encontrar droides com mensagens secretas da Princesa Leia. Ao lado de Obi-Wan Kenobi, Han Solo e Chewbacca, Luke se junta à Aliança Rebelde para lutar contra o Império Galáctico e a sua arma destrutiva, a Estrela da Morte.");

    insereOrdenado(&lista, f);

    // FILME STAR TREK
    f.id = 50;
    strcpy(f.nome, "Star Trek");
    f.ano = 2009;

    strcpy(f.direcao, "J. J Abrams.");
    strcpy(f.roteiro, "J. J. Abrams, Alex Kurtzman, Roberto Orci.");
    strcpy(f.origemHistoria, "Roberto Orci e Alex Kurtzman");
    strcpy(f.elenco, "Chris Pine como James T. Kirk, Zachary Quinto como Spock, Leonard Nimoy como Embaixador Spock, Karl Urban como Leonard McCoy, Zoë Saldaña como Nyota Uhura, Simon Pegg como Montgomery Scott, John Cho como Hikaru Sulu, Anton Yelchin como Pavel Chekov, Eric Bana como Nero, Bruce Greenwood como Christopher Pike.");
    strcpy(f.contexto, "O filme Star Trek de 2009 é um reboot da franquia que acompanha a jornada da tripulação da USS Enterprise, incluindo James T. Kirk, um jovem rebelde, e Spock, um Vulcano com metade de sangue humano. Eles se juntam à Frota Estelar para aprender e, ao mesmo tempo, enfrentam Nero, um Romulano que viajou no tempo com um objetivo de destruir a Federação. A trama é sobre a formação da tripulação, a descoberta de um vilão e a necessidade de trabalhar juntos para salvar a Terra.");

    insereOrdenado(&lista, f);

    // FILME ATE O ULTIMO HOMEM
    f.id = 60;
    strcpy(f.nome, "Até o Último Homem");
    f.ano = 2017;

    strcpy(f.direcao, "Mel Gibson.");
    strcpy(f.roteiro, "Andrew Knight e Robert Schenkkan.");
    strcpy(f.origemHistoria, "Andrew Knight e Robert Schenkkan.");
    strcpy(f.elenco, "Andrew Garfield como Desmond Doss, Hugo Weaving como Tom Doss, pai de Desmond, Sam Worthington como Capitão Jack Glover, Vince Vaughn como Sargento Howell, Teresa Palmer como Dorothy Schutte, esposa de Desmond, Luke Bracey como Smitty Ryker, Richard Roxburgh como Coronel Stelzer, Rachel Griffiths como Bertha Doss, mãe de Desmond, Ryan Corr como Tenente Manville, Nathaniel Buzolic como Harold (Hal) Doss, irmão de Desmond.");
    strcpy(f.contexto, "Até o Último Homem, de Mel Gibson, é um filme de guerra que conta a história real de Desmond Doss, um médico do exército americano que, apesar de ser um pacifista cristão, se junta à guerra. Durante a Segunda Guerra Mundial, Doss se recusa a usar armas, mas salva inúmeros soldados feridos na batalha de Okinawa, sendo reconhecido com a Medalha de Honra do Congresso.");

    insereOrdenado(&lista, f);



    if (!estaVazia(lista))
    {
        mostra(lista, 1);
        mostra(lista, 0);
        retira(&lista, 20); // HOMEM ARANHA
        retira(&lista, 10); // VINGADORES
        retira(&lista, 60); // ATE O ULTIMO HOMEM
        mostra(lista, 1);

    }
}

void cria(ListaCDE *l)
{
    l->inicio = NULL;
    l->fim = NULL;
    l->tam = 0;
}

int insereOrdenado(ListaCDE *l, filme dado)
{
    // alocando no na memoria e checando se deu certo
    No *aux = (No *) malloc(sizeof(No));
    if (aux == NULL)
        return 0;

    // guardando o dado e incrementando o tamanho da lista
    aux->dado = dado;
    l->tam++;

    /* 1o caso: primeiro elemento */
    if (l->inicio == NULL)
    {
        //todos apontam para o unico no existente
        l->inicio = aux;
        l->fim = aux;
        aux->ant = l->fim;
        aux->prox = l->inicio;

        return 1;
    }

    /* 2o caso: dado menor que o dado do inicio, insere no inicio */

    // AQUI ESTAVA ASSIM: dado.ano < l->inicio->dado.ano EU WAGNER ALTEREI
    if (dado.id < l->inicio->dado.id)
    {
        aux->ant = l->fim; //ant do novo inicio aponta para fim
        aux->prox = l->inicio; //prox do novo inicio aponta para antigo inicio
        l->inicio->ant = aux; // anterior do antigo inicio aponta para novo inicio
        l->inicio = aux; //l->inicio aponta para novo inicio
        l->fim->prox = l->inicio; //proximo do fim aponta para novo inicio

        return 1;
    }

    /* 3o caso: dado maior que o dado do fim, insere no fim */

    // AQUI ESTAVA ASSIM: dado.ano > l->fim->dado.ano EU WAGNER ALTEREI
    if (dado.id > l->fim->dado.id)
    {
        aux->ant = l->fim; //ant do novo fim aponta para antigo fim
        aux->prox = l->inicio; //prox do novo fim aponta pra inicio
        l->fim->prox = aux; //prox do antigo fim aponta para novo fim
        l->fim = aux; //l->fim aponta para novo fim
        l->inicio->ant = l->fim; //ant do inicio aponta para novo fim

        return 1;
    }

    /* 4o caso: insercao ordenada no meio */

    // inicializa-se dois nos no comeco da lista, que serao responsaveis por percorre-la
    No *anterior = l->inicio;
    No *atual = anterior->prox;

    //AQUI ESTAVA ASSIM: while (dado.ano > atual->dado.ano)
    while (dado.id > atual->dado.id)
    {

        // percorro a lista ate achar a posicao certa
        anterior = atual;
        atual = atual->prox;
    }
    // insiro o no entre anterior e atual
    aux->ant = anterior; // ant do novo no aponta para anterior
    aux->prox = atual; // prox do novo no aponta para atual
    anterior->prox = aux; // prox do anterior aponta para o novo no
    atual->ant = aux; // ant do atual aponta para o novo no

    return 1;
}

int retira(ListaCDE *l, int d)
{
    No *aux;

    if (l->inicio == NULL)
    {
        printf("Lista vazia\n");
        return 0;
    }

    // 1o caso: lista unitaria
    if ((d == l->inicio->dado.id) && (l->inicio == l->fim))
    {
        aux = l->inicio; // aux aponta para o no que vou remover
        l->inicio = NULL; //inicio aponta pra null
        l->fim = NULL; // fim aponta pra null
        free(aux); // libero a memoria
        l->tam--;

        return 1;
    }

    // 2o caso: removendo primeiro elemento
    if (d == l->inicio->dado.id)
    {
        aux = l->inicio; // aux aponta para o no que vou remover
        l->inicio = aux->prox; //inicio aponta para o novo inicio (o segundo elemento)
        l->inicio->ant = l->fim; // o anterior do novo inicio aponta para o fim
        l->fim->prox = l->inicio; // o proximo do fim aponta para o novo inicio
        free(aux); //libero memoria
        l->tam--;

        return 1;
    }

    // 3o caso: removendo ultimo elemento
    if (d == l->fim->dado.id)
    {
        aux = l->fim; // aux aponta para o no que vou remover
        l->fim = aux->ant; //fim aponta para o novo fim (penultimo elemento)
        l->fim->prox = l->inicio; // o proximo do novo fim aponta para o inicio
        l->inicio->ant = l->fim; // o anterior do inicio aponta para o novo fim
        free(aux); //libero a memoria
        l->tam--;

        return 1;
    }

    // 4o caso: removendo um elemento no meio
    aux = l->inicio->prox; // aux aponta para o segundo elemento

    //percorro a lista ate achar o elemento, ou chegar no fim
    while ((d != aux->dado.id) && (aux != l->fim))
            aux = aux->prox;

    if (aux == l->fim)
    {  // se cheguei ao fim, nao encontrei o elemento
        printf("O elemento %d nao esta na lista.\n", d);
        return 0;
    }

    //se encontrei o elemento, removo ele
    aux->prox->ant = aux->ant; // o anterior do proximo a aux aponta para o elemento anterior a aux
    aux->ant->prox = aux->prox; // o proximo do anterior a aux aponta para o proximo elemento em relacao a aux
    free(aux); //libero a memoria
    l->tam--;

    return 1;
}

int estaVazia(ListaCDE l)
{
    if (l.inicio == NULL)
        return 1;

    return 0;
}

filme getInicio(ListaCDE l)
{
    return l.inicio->dado;
}


filme getFim(ListaCDE l)
{
    return l.fim->dado;
}

int getTamanho(ListaCDE l)
{
    return l.tam;
}

/*
    Exibe os elementos da lista, dependendo do sentido:
    1 - exibe do inicio ao fim
    2 - exibe do fim ao inicio
*/
void mostra(ListaCDE l, int sentido)
{
    No *aux;

    if (l.inicio == NULL) // lista vazia, nao mostra nada
        printf("Lista vazia!\n");

    else
    { // lista possui elementos, mostra dependendo do sentido
        if(sentido == 1)
        { // percorrendo do inicio ao fim

            printf("\nExibindo lista do inicio ao fim:\n\n");
            aux = l.inicio;
            do
            {
                printf("Dado: %d %s %d\n",
                       aux->dado.id, aux->dado.nome, aux->dado.ano, aux->dado.direcao, aux->dado.roteiro, aux->dado.origemHistoria, aux->dado.elenco, aux->dado.contexto);
                aux = aux->prox;
            } while(aux != l.inicio);
        }
        else
        { // percorrendo do fim ao inicio

            printf("\nExibindo lista do fim ao inicio:\n\n");
            aux = l.fim;
            do
            {
                printf("Dado: %d %s %d\n",
                       aux->dado.id, aux->dado.nome, aux->dado.ano, aux->dado.direcao, aux->dado.roteiro, aux->dado.origemHistoria, aux->dado.elenco, aux->dado.contexto);
                aux = aux->ant;
            } while(aux != l.fim);
        }
    }
}
