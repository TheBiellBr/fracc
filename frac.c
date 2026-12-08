#include "frac.h"


//Crio as funções MDC e checagem se é NaN, pois serão muito úteis para nós.
//"Mas então por que não definimos elas em frac.h?"
//É porque elas não serão funções da biblioteca frac, pois não lidam com frações.
//Só serão úteis para nós temporariamente aqui.

//Checa se uma fração é NaN (n/0)
int eh_nan(struct fracao f){
    return f.denominador == 0;
}

//Recebe dois números e retorna o mdc entre eles por algorítmo euclideano,
//Após uma normalização da entrada.
int mdc(int a, int b){
    a = abs(a); //abs(x) retorna o valor absoluto de x, ou seja, |x|
    b = abs(b);
    int r;
    while (b != 0){
        r = a % b;
        a = b;
        b = r;
    }
    return a;
}


//Normaliza uma fração, validando os valores, deixando simplificada e com denominador positivo.
//É separada de criarFrac pois será útil também em operações aritméticas
struct fracao normaliza(int num, int den){ // num = 30, den = -2
    struct fracao f = {num, den};

    //Checa se é NaN
    if (den == 0){
        f.numerador = 0;
        f.denominador = 0;
        return f;
    }

    //Deixa o denominador sempre positivo
    if (den < 0){
        num = 0 - num;
        den = 0 - den;
    }

    //Simplifica a fração
    int normalizador = mdc(num, den);
    num = num / normalizador;
    den = den / normalizador;

    //Atribui os novos valores
    f.denominador = den;
    f.numerador = num;
    return f;
}


//Cria uma fração a partir de um numerador e um denominador
struct fracao criarFrac(int num, int den){
    return normaliza(num, den);
}


//Recebe uma fração e printa-a na tela, sem quebrar linha e checando se é NaN.
void print_frac(struct fracao f){
    if (f.denominador == 0 && f.numerador == 0){
        printf("NaN");
    }
    else{
        printf("%d/%d", f.numerador, f.denominador);
    }
}

//Retorna uma fração que é a soma normalizada de duas frações.
struct fracao soma_frac(struct fracao a, struct fracao b){
    if (eh_nan(a) || eh_nan(b)){
        return criarFrac(0, 0);
    }
    return normaliza(a.numerador * b.denominador + a.denominador * b.numerador, a.denominador * b.denominador);
}

//Retorna uma fração que é a subtração normalizada de duas frações.
struct fracao subtrai_frac(struct fracao a, struct fracao b){
    if (eh_nan(a) || eh_nan(b)){
        return criarFrac(0, 0);
    }
    return normaliza(a.numerador * b.denominador - a.denominador * b.numerador, a.denominador * b.denominador);
}

//Retorna uma fração que é a multiplicação normalizada de duas frações.
struct fracao multiplica_frac(struct fracao a, struct fracao b){
    if (eh_nan(a) || eh_nan(b)){
        return criarFrac(0, 0);
    }
    return normaliza(a.numerador * b.numerador, a.denominador * b.denominador);
}

//Retorna uma fração que é a divisão normalizada de duas frações.
struct fracao divide_frac(struct fracao a, struct fracao b){
    if (eh_nan(a) || eh_nan(b)){
        return criarFrac(0, 0);
    }
    return normaliza(a.numerador * b.denominador, a.denominador * b.numerador);
}

//Notem que em nenhuma operação aritmética tivemos que lidar repetitivamente
//com operações em que o denominador é 0, pois criamos uma função só pra isso.
//Essa é a utilidade de modularizar o código.

//Recebe duas frações e compara se a primeira é menor que a segunda.
int menor_frac(struct fracao a, struct fracao b){
    if (eh_nan(a) || eh_nan(b)){
        return -1;
    }
    return a.numerador * b.denominador < b.numerador * a.denominador;
}

//Recebe duas frações e compara se a primeira é menor ou igual à segunda.
int menor_ou_igual(struct fracao a, struct fracao b){
    if (eh_nan(a) || eh_nan(b)){
        return -1;
    }
    return a.numerador * b.denominador <= b.numerador * a.denominador;
}

//Recebe duas frações e compara se a primeira igual à segunda.
int igual(struct fracao a, struct fracao b){
    if (eh_nan(a) || eh_nan(b)){
        return -1;
    }
    a = normaliza(a.numerador, a.denominador);
    a = normaliza(b.numerador, b.denominador);
    return a.numerador == b.numerador && a.denominador == b.denominador;
}