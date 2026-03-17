//Aragon Martienz Jamila
//guardar como 14


#include <stdio.h>

float op1,op2,op3,op4,op5,op6,P,S;

int main(){
	printf("Ingrese las calificaciones por unidad separadas por una coma:	");
	scanf("%f,%f,%f,%f,%f,%f",&op1,&op2,&op3,&op4,&op5,&op6);
	
	S = op1 + op2 + op3 + op4 + op5 + op6;
	P = S/6; 
	
	if(P>=70)
		printf("Materia aprobada");
	
		else if (P<40 && P>70)
			printf("Derecho a segundas");

	else 
		printf("Repetir la materia");
 
	return 0;
}