/*Aragon Martinez Jamila
Materia: progrmacion estructurada
Ingenieria electroncia*/
//llamada de funcion sin envio ni retorno de documentos

#include<stdio.h>

int a,b;

int multiplicacion (){

printf("Ingresar operandos:	");
scanf("%d,%d",&a,&b);

	printf("El resultado de %d por %d=%d",a,b,a*b);
}


int main (){

	multiplicacion();
	return 0; 
}
