#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// Registros Ponteiros

typedef struct
{
    int c;
    char n[8];
    float s;
    double p;
    char e;
    //25bytes é o tamnho deste registro
} pessoa;
main()
{
    setlocale(LC_ALL,"Portuguese");

    pessoa dado, *p;

    dado.c = 100;
    strcpy(dado.n, "Maria");
    dado.s = 20000.00;
    dado.p = 1000000.00;
    dado.e = 's';

    printf("Apresentando os dados do registro..\n\n");

    printf("Código = %d\n", dado.c);
    printf("Nome = %s\n",dado.n);
    printf("Salário = %.2f\n", dado.s);
    printf("Patrimônio = %.2f\n", dado.p);
    printf("Especial = %c\n", dado.e);

    p = &dado;
    printf("\nSalário = %.2f\n\n", p->s);

}
