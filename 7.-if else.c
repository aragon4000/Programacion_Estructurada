/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

#include <stdio.h>

int main(){
	
	short int sensor_motor;
	
	printf("Ingresar temperatura:	");
	scanf("%hd",&sensor_motor);
	
	if(sensor_motor>25)
	printf("Encendiendo alarma");
	
	else
	printf("Trabajando en modo normal");
	
	return 0;
}
