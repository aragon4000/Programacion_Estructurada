/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

#include <stdio.h>

int main(){
	
short int SM_1, SM_2;
	
	printf("Ingresar temperatura de los dos motores separados por una coma:	");
	scanf("%hd,%hd", &SM_1,&SM_2);
	
	if(SM_1>=25 || SM_2>=25)
	printf("Encendiendo alarma");
	
	else
	printf("Trabajando en modo normal");
	
	return 0;
}
