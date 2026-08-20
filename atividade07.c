#include <stdio.h>

int main (){
    int valor;
    int nota50, nota20, nota10, nota5;
    int resto;

    printf("digite o valor: ");
    scanf("%d",&valor);

    if (valor <= 0 || valor % 5 != 0 ){
        printf("Valor não pode ser sacado");
    }
    else{
        nota50 = valor/50;
        resto = valor%50;

        nota20 = valor/20;
        resto = valor%20;

        nota10 = valor/10;
        resto = valor%10;

        nota5 = valor/5;
        resto = valor%5;

        printf("nota 50: %d\n", nota50);
        printf("nota 20: %d\n", nota20);
        printf("nota 10: %d\n", nota10);
        printf("nota 5: %d\n", nota5);


    }

    return 0;


}