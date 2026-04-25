/**************************************************
DESARROLADO POR: Bryan Jeremy Rocafuerte Herrera
TEMA: DESARROLLE LOS 5 PASOS PARA REALIZAR 
UN PROGRAMA QUE PERMITA INGRESAR LOS
DATOS DE 1 ESTUDIANTES DE UNA INSTITUCIÓN EDUCATIVA.
***************************************************/
//ARCHIVOS CABECERA
#include<stdio.h>
#include<stdlib.h>                                  
float tri1;
float tri2;
float tri3;
int edad;
char nomb[20];
char apel[20];
float prom;
char auxi[10]; //AUXILIAR
//CUERPO DEL PROGRAMA
int main()
{
	printf("\nIngrese el nombre: ")	;
	gets(nomb);
	printf("\nIngrese el apellido: ");
	gets(apel);
   	printf("\nIngrese la edad: ");
    gets(auxi);
    edad=atoi(auxi);
    printf("\nIngrese el primer semestre: ");	
	gets(auxi);  
    tri1=atof(auxi);
    printf("\nIngrese el segundo semestre: ");	
	gets(auxi); 
    tri2=atof(auxi);
    printf("\nIngrese el tercer semestre: ");	
	gets(auxi);  
    tri3=atof(auxi);
    
    prom=(tri1+tri2+tri3)/3;                                    

    printf("\n ================Datos Ingresados==============");
   	printf("\nEl nombre es:%s",nomb,apel);
   	printf("\nEl apellido es:%s",apel);
 	printf("\nLa edad es:%i", edad);
 	printf("\nEl promedio es:%.2f",prom); 
    if(prom>=7){
    printf("\nAprobo el curso");                                       
	}
	else {
	printf("\nReprobo el curso");
    }

}

	     
                   