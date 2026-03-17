/*Aragon Martinez Jamila
Materia: progrmacion estructurada
Ingenieria electroncia*/
//llamada de funcion con envio pero sin retorno de documentos

#include<stdio.h>

int a,b;

int multiplicacion (){

	printf("El resultado de %d por %d=%d",a,b,a*b);

}


int main (){
	
	printf("Ingresar operandos:	");
	scanf("%d,%d",&a,&b);

	multiplicacion();
	
	return 0; 
}
