#include <stdio.h>
#define N 30

int main ()
{
int Notas[N], i, aprobados=0, nMayor, nMenor, acum;
float promedio;

for (i = 1; i < N+1; i++)
{
    do
    {
        printf("Ingrese la nota del alumno %d: ",i);
        scanf("%d", &Notas[i-1]);
    } while ((Notas[i-1]<0)||(Notas[i-1]>10));
    
}

for ( i = 0; i <N; i++)
{
    if (Notas[i]>=4)
    {
        aprobados++;
        acum=acum+Notas[i];
    }

    if (nMayor <=Notas[i]|| i==0)
    {
        nMayor=Notas[i];
    }
    
    if (nMenor>=Notas[i] || i==0)
    {
        nMenor=Notas[i];
    }
    
}

promedio=(float) acum/aprobados;

printf("\nEl parcial fue aprobado por %d alumnos", aprobados);
printf("\nLa Mejor nota del parcial es un %d", nMayor);
printf("\nLa Peor nota del parcial es un %d", nMenor);
printf("\nEl promedio de los alumnos aprobados es: %.2f", promedio);

}