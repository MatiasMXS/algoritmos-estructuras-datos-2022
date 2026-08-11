//directivas de compilacion 
#include <stdio.h>
#define N 5

int main()
{
int cantidad=N,i,ac=0;
int nota[N],mayor,menor,pMay, pMen;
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

for(i=0;i<N;i++)
{  
    printf("\nLa nota[%d]=%d",i,nota[i]);
}

//for (i = 0; i)
for(i=0;i<N;i++)
{  
    printf("\nLa nota[%d]=%d",i,nota[i]);
}

for (i = 0; i < N; i++)
{
    if ((nota[i]>mayor) || (i==0)) 
        {
        mayor = nota[i];
        pMay=i;
        }
}    
printf("\nLa nota mayor es %d y esta en la posicion %d", mayor,pMay);

for (i = 0; i < N; i++)
{
    if ((nota[i] < menor) || (i == 0))
        {
        menor = nota[i];
        pMen=i;
        }
}
printf("\nLa nota menor es %d y esta en la posicion %d", menor,pMen);


printf("\nLa nota menor es %d y esta en la posicion %d", menor,pMen);
}