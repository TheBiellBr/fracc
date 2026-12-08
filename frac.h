#include <stdlib.h>
#include <stdio.h>

//Criamos a estrutura fração para lidar com frações diretamente ao invés de tratá-las
//Como números quebrados.
struct fracao{
    int numerador;
    int denominador;
};

//Aqui dizemos as funções que existem na biblioteca, cujo código está implementado
//Em frac.c.
//"Mas por quê não criamos o código diretamente aqui?"
//Pense no seguinte: Imagina que você vai criar essa biblioteca pra ela ser usada
//em calculadoras, computadores, dispositivos IOT, e muito mais... 
//uma biblioteca global para frações.
//Se você mudasse uma única linha no código dessa biblioteca,
//TODOS os dispositivos, programas e tudo mais que usam ela
//teriam que ser recompilados.
//Se você deixar o código separado num arquivo .c, você pode mudá-lo à vontade,
//Pois os programas não dependem dele diretamente.

struct fracao frac(int num, int den);
void print_frac(struct fracao f);
struct fracao criarFrac(int num, int den);
struct fracao soma_frac(struct fracao a, struct fracao b);
struct fracao subtrai_frac(struct fracao a, struct fracao b);
struct fracao multiplica_frac(struct fracao a, struct fracao b);
struct fracao divide_frac(struct fracao a, struct fracao b);
int menor_frac(struct fracao a, struct fracao b);
int menor_ou_igual(struct fracao a, struct fracao b);
int igual(struct fracao a, struct fracao b);