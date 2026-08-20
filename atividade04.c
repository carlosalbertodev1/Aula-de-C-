#include <stdio.h>

int main () {

float c;
float f;


printf("Celcio: ");
scanf("%f", &c );

f = (c * 9/5 )+ 32;

printf("Celcio que é %.2f para fahrenheit é %.2f\n", c , f );
return 0;



}