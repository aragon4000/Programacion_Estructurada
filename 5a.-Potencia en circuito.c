/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

/*Este programa calcula la Potencia que
produce un circuito con respecto a la Corriente y el Voltaje*/

#include<stdio.h>

float I,V,P;

int main(){
	
	printf("\tCalculadora de Potencia\n\n");
	printf("Ingresa la Corriente (amperes) y el Voltaje (volts) separados por una coma:	");
	scanf("%f,%f",&I,&V);
	
	P=I*V;
	
	printf("La Potencia de tu circuito es: %f Watts",P);
	
	return 0;
}
