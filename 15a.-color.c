/*Nombre: Aragon Marinez jamila
Carrera: Ingenieria en electronica
Instituto tecnologico de oaxaca
Materia: Programacion Estructurada*/

#include <stdio.h>
#include <string.h>
#include <math.h>

int ObtenerValor(char color []){

	if(strcasecmp(color,"negro")==0 || strcasecmp(color,"black")==0) return 0;
		
	else if (strcasecmp(color,"marron")==0 || strcasecmp(color, "cafe")==0 || strcasecmp(color,"brown")==0) return 1;
		
	else if(strcasecmp(color,"rojo")==0 || strcasecmp(color,"red")==0) return 2;
		
	else if (strcasecmp(color,"naranja")==0 || strcasecmp (color, "orange")==0) return 3;
		
	else if(strcasecmp(color,"amarillo")==0 || strcasecmp(color,"yellow")==0) return 4;
		
	else if (strcasecmp(color,"verde")==0 || strcasecmp(color,"green")==0) return 5;
		
	else if(strcasecmp(color,"azul")==0 || strcasecmp (color,"blue")==0) return 6;
		
	else if (strcasecmp(color,"violeta")==0 || strcasecmp(color,"purple")==0) return 7;
		
	else if(strcasecmp(color,"gris")==0 || strcasecmp(color,"gray")==0) return 8;
	
	else if(strcasecmp(color,"blanco")==0 || strcasecmp(color,"white")==0) return 9;
	
	else
	return -1;
}


int main(){

char b1[10],b2[10],b3[10],b4[10];
int v1,v2,v3,mult;
double resistencia;

	printf("\tCalculadora del valor de la resistencia de 3 bandas\n");
	
	printf("Ingresar el color de la primera banda\n>>");
	scanf("%10s",&b1);
	
	printf("Ingresar el color de la segunda banda\n>>");
	scanf("%10s",&b2);
	
	printf("Ingresar el color de la tercer banda\n>>");
	scanf("%10s",&b3);
	
	printf("Ingresar el color de la banda multiplicadora\n>>");
	scanf("%10s",&b4);
	
	v1=ObtenerValor(b1);		//hacer llamado de funcion  (v1*10+v2)*pow(10,mult)
	v2=ObtenerValor(b2);
	v3=ObtenerValor(b3);
	mult=ObtenerValor(b4);
	
	if (v1==-1 || v2==-1 || v3==-1 || mult==-1){		//==-1 significa que no posee valor
		printf("Color desconocido");
}
	else {
		resistencia = (v1*100+v2*10+v3)*pow(10,mult);
		
		if (resistencia<1000)
			printf("El valor de su resistencia es : %.2f \xEA\n", resistencia);		//234 codigo ascii para omega M\xEA
		
		else if (resistencia>=1000 && resistencia<1000000)
			printf("El valor de tu resistencia es: %.2f K\xEA", resistencia/1000);
		
		else if (resistencia>=1000000)
			printf("El valor de tu resistencia es: %.2f  M\xEA", resistencia/1000000);
}
	return 0;	
}
