//Aragon Martinez Jamila
//Programacion estructurada

#include <stdio.h>

int main (){

float V,I,R;
int operacion;
while (operacion){
	
printf("\t\t\tMENU\n");
	printf("Opcion 1: Calcular Corriente\n");
	printf("Opcion 2: Calcular Voltaje\n");
	printf("Opcion 3: Calcular Resistencia\n");
	printf("Opcion 0: Salir del programa");
	
	printf("Selecciona la opcion:\n");
	scanf("%d",&operacion);
	
	switch(operacion){
	case 1:
		printf("Ingresar voltaje y resistencias separados por una coma>>\n");
		scanf("%f,%f",&V,&R);
		I = V/R;
		
		printf("El resultado de la corriente es:%.2f Ampers",I);
	break;
	
	case 2:
		printf("Ingresar la corriente y resistencia separados por una coma>>\n");
		scanf("%f,%f",&I,&R);
		V = I*R;
		
		printf("El resultado del voltaje es:%.2f Volts",I);
	break;
	
	case 3:
		printf("Ingresar voltaje y corriente separados por una coma>>\n");
		scanf("%f,%f",&V,&I);
		R = V/I;
		
		printf("El resultado de la Resistencia es:%.2f ohms",I);
	break;	
	
	default:
	printf("Ingresaste mal la opcion, vuelve a intentar");
		
	}
}
	return 0;
}

