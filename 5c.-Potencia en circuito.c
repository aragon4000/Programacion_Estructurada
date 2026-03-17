/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

/*Este programa calcula la potencia que
produce un circuito con repecto a el Voltaje y la Resistencia*/

#include<stdio.h>
#include<math.h>

float V,R,P;

int main(){	
		
	printf("\tCalculadora de potencia\n\n");	
	printf("Ingresa el Voltaje (amperes) y la Resistencia (ohms) separados por una coma:	");
	scanf("%f,%f",&V,&R);
	
	P= pow(V,2) / R;
	
	printf("La Potencia de tu circuito es: %f Watts",P);
	
	return 0;
}
