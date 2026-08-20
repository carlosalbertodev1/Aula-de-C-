#include <stdio.h>

int main () {

int idade;
float altura;

printf("Qual sua idade: ");
scanf("%d", &idade);

printf("Qual sua altura: ");
scanf("%f", &altura);

printf("Sua idade é %d e sua altura é %.2f" , idade , altura);

return 0;

}