#include "frac.h" 
//Não precisamos incuir stdio.h pois já está incluso em frac.h

int main(){
    //Criamos as frações que usaremos nos testes.
    //Pode mudar os valores à vontade para testar.
    struct fracao f1 = criarFrac(30, -2);
    struct fracao f2 = criarFrac(1, 15);
    struct fracao f3 = criarFrac(3, 0);
    struct fracao f4 = criarFrac(6, 20);
    struct fracao f5 = criarFrac(-70, 5);

    //Printamos o valor de cada uma.
    print_frac(f1);
    printf("\n");
    print_frac(f2);
    printf("\n");
    print_frac(f3);
    printf("\n");
    print_frac(f4);
    printf("\n");
    print_frac(f5);
    printf("\n");

    //Testamos as operações aritméticas.
    printf("Somas:\n");
    print_frac(soma_frac(f1, f2));
    printf("\n");
    print_frac(soma_frac(f3, f4));
    printf("\n");
    print_frac(soma_frac(f1, f5));
    printf("\n");
    printf("Subtrações:\n");
    print_frac(subtrai_frac(f1, f2));
    printf("\n");
    print_frac(subtrai_frac(f3, f4));
    printf("\n");
    print_frac(subtrai_frac(f1, f5));
    printf("\n");
    printf("Multiplicações:\n");
    print_frac(multiplica_frac(f1, f2));
    printf("\n");
    print_frac(multiplica_frac(f3, f4));
    printf("\n");
    print_frac(multiplica_frac(f1, f5));
    printf("\n");
    printf("Divisões:\n");
    print_frac(divide_frac(f1, f2));
    printf("\n");
    print_frac(divide_frac(f3, f4));
    printf("\n");
    print_frac(divide_frac(f1, f5));
    printf("\n");

    //Aqui testamos as funções de comparação,
    //Pode mudar as fN à vontade para testar saídas.
    printf("Comparações:\n");
    printf("%d\n", menor_frac(f2, f3));
    printf("%d\n", menor_ou_igual(f2, f3));
    printf("%d\n", igual(f4, f3));
    return 0;
}