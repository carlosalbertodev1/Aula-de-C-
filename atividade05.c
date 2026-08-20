#include <stdio.h>

int main(){

    int medida1;
    int medida2;
    int medida3;
    

    printf("digite o valor da medida 1: ");
    scanf("%d",&medida1);

    printf("Digite o valor da medida 2: ");
    scanf("%d",&medida2);

    printf("digite o valor da medida 3: ");
    scanf("%d",&medida3);

    if (medida1 + medida2 > medida3 && medida1 + medida3 > medida2 && medida2 + medida3 > medida1){

        if (medida1 == medida2 && medida2 == medida3 ){
            printf("Triangulo Equilatero\n");
        }
        else if (medida1 == medida2 || medida1 == medida3 || medida2 == medida3){

            printf("Triangulo Isoceles\n");

        }
        else{
            printf("Triangulo Escaleno\n");
        }
    }
    else {
        printf("Isso ai não forma um triangulo");
    }
    
    return 0;

}