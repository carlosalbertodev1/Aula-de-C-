#include <stdio.h>

int main(){

int nota;


printf("Digite o valor do seu imposto de renda: ");
scanf("%d",&nota);


if (nota <= 2000){
    printf("isento( 0 de imposto.)\n");
    printf("seu salario bruto eh de %d, (isento de imposto)\n",nota);
}
if (nota >= 2001 <= 4000){
    printf("15 sobre a parcela que exceder R$2.000\n");
    printf("o seu salario eh de %d, voce tem 15 de imposto\n", nota);
}
if (nota >= 4000){
    printf("22,5 sobre a parcela exceder R$4.000 + o imposto fixo da faixa anterior (R$300).\n");
    printf("seu salario eh de %d, voce tem 22,5 de imposto adicional.\n", nota );
}

return 0;
}