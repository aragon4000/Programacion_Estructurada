/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

/*Programa para calcular el Voltaje con respecto
a la corriente y resistencia de un circuito*/


#include<stdio.h>

float I,V,R;

int main(){
	printf("\tCalculadora de Voltaje\n\n");	
	printf("Ingresa la Corriente (amperes) y Resistencia (Ohms) separados por una coma:	");
	scanf("%f,%f",&I,&R);
	
	V=I*R;
	
	printf("El voltaje de tu circuito es: %f",V);
	
	return 0;
}
