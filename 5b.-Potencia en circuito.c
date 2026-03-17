/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

/*Este programa calcula la potencia que 
produce un circuito con respecto a la Corriente y la resistencia*/

#include<stdio.h>
#include<math.h>

float I,R,P;

int main(){	
		
	printf("\tCalculadora de Potencia\n\n");	
	printf("Ingresa la Corriente (amperes) y la Resistencia (ohms) separados por una coma:	");
	scanf("%f,%f",&I,&R);
	
	P= pow(I,2) * R;
	
	printf("La Potencia de tu circuito es: %f Watts",P);
	
	return 0;
}
