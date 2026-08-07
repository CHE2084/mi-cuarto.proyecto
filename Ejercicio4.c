#include<stdio.h>


int main(){



int calificacion1;
int calificacion2;
int calificacion3;

printf("dame la calificacion1:\n");
scanf("%i",&calificacion1);
printf("dame la calificacion2:\n");
scanf("%i",&calificacion2);
printf("dame la calificacion3:\n");
scanf("%i",&calificacion3);

float promedio;

promedio= (calificacion1 + calificacion2 + calificacion3) /3;



if(promedio>=70)
{printf("felicidades has aprobado");}
else 
{printf ("ni modo, reprobaste");
}
} 