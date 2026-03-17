/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

/*Programa para calcular la resistencia con
respecto a el voltaje y corriente de un circuito*/


#include<stdio.h>

float I,V,R;

int main(){
		
	printf("\tCalculadora de Resistencia\n\n");	
	printf("Ingresa el voltaje (Volts) y Corriente (amperes) separados por una coma:	");
	scanf("%f,%f",&V,&I);
	
	R=V/I;
	
	printf("La resistencia de tu circuito es: %f",R);
	
	return 0;
}
