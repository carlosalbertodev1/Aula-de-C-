#include <stdio.h>
int main() {
    int C;
    int F;

    
    printf("Digite a temperatura: ");
    scanf("%d", &F);
    
    F = ( C * 9/5 )+ 32; 
    
    printf("A conversao da temperatura para farenheit fica: %d graus.",  F);
    return 0;
}
