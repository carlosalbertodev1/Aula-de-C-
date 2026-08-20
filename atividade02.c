#include <stdio.h>

int main() {

int nota1;
int nota2;
int media;

//entra a nota1
printf("digite a nota1: ");
scanf("%d", &nota1);

//entra a nota2
printf("digite sua nota2: ");
scanf("%d", &nota2);

media = (nota1 + nota2 )/2;
printf("A media é: %d. A nota1:%d. nota2:%d", media,nota1,nota2);
return 0;
}