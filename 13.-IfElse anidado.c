/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

#include <stdio.h>

int A;
int main(){
	
	printf("Ingresa un numero:	");
	scanf("%d",&A);
	
	if(A%2==0){
		if(A%3==0)
			printf("El numero es divisible entre 2 y 3");
	
		else
		printf("El numero solo es divisible entre 2 pero no entre 3");
	}
	
	else 
	if(A%3==0){
		  printf("El numero es divisible entre 3 pero no entre 2");
	}
	
	else 
	printf("El numero no es divisible entre 2 ni entre 3");
	
	return 0;
}
