/*Aragon Martinez Jamila
Materia: progrmacion estructurada
Ingenieria electroncia*/
//llamada de funcion sin envio pero con retorno de documentos

#include<stdio.h>

int a,b;

int multiplicacion (){

printf("Ingresar operandos:	");
scanf("%d,%d",&a,&b);

	return a*b;
}


int main (){
	int resultado;

	resultado=multiplicacion ();
		printf("El resultado de %d por %d=%d",a,b,resultado);
	
	return 0; 
}
