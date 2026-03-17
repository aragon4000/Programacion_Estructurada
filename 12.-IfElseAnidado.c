/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

#include <stdio.h>

short int n1,n2,n3,n4,n5,menor;

int main(){
	
	printf("Ingresar cinco numeros enteros, separados por una diagonal:	");
	scanf("%hd/%hd/%hd/%hd/%hd/%hd", &n1,&n2,&n3,&n4,&n5);
	
	menor=n1;
	
	if(n2<menor)
		menor=n2;
		if(n3<menor)
		menor=n3;
		 if(n4<menor)
		 menor=n4;
		  if(n5<menor)
		  menor=n5;
		  
		  printf("El numero menor es: %hd\n",menor);
	
	return 0;
}
