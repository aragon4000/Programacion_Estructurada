/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

//Este es mi segundo programa en C :P
//Calculadora de operaciones flotantes

#include<stdio.h>

float op1,op2,suma;

int main(){
	
	printf("Ingresa el primer numero:	");
	scanf("%f",&op1);
	
	printf("Ingresa el segundo numero:	");
	scanf("%f",&op2);
	
	suma = op1-op2;
	
	printf("El resultado de la suma es %f",suma);
	
	return 0;
}
