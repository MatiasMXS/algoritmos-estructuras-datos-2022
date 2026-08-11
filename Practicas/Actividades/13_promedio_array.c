#include <stdio.h>
#define N 5

int main()
{
int cantidad=N,i,ac=0;
int nota[N];
float promedio;
printf("Esto es el for: \n");
for(i=0;i<N;i++)
{  
    do{
    printf("Ingrese la nota del alumno nro: %d ",i);
    scanf("%d",&nota[i]);
    }while((nota[i]<0) || (nota[i]>10)); 
    ac=ac+nota[i];
}
promedio=(float)ac/cantidad;
printf("\n El Promedio es %f",promedio);
}