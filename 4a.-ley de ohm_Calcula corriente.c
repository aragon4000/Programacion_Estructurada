/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

/*Programa para calcular la corriente con respecto
al voltaje y resistecnia de un circuito*/


#include<stdio.h>

float I,V,R;

int main(){
		
	printf("\tCalculadora de Corriente\n\n");	
	printf("Ingresa el Voltaje (Volts) y Resistencia (Ohms) separados por una coma:	");
	scanf("%f,%f",&V,&R);
	
	I=V/R;
	
	printf("La corriente de tu circuito es: %f",I);
	
	return 0;
}
