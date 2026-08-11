#include <stdio.h>

int main ()
{
int i, aprobados=0, reprobados=0,acum, N;
float promedio;

printf("¿cuantos alumnos va a ingresar? ");
scanf("%d", &N);

int Notas[N];

for ( i = 0; i < N; i++)
{
    do
    {
        printf("\n Ingrese la nota del alumno %d: ", i+1);
        scanf("%d", &Notas[i]);
    } while (Notas[i] < 0 || Notas[i] > 10);
    
}

for ( i = 0; i < N; i++)
{
    if (Notas[i]>=6)
    {
        aprobados++;
        acum=acum+Notas[i];
    }
    else
    {
        reprobados++;
    } 
}
promedio=(float) acum/aprobados;
printf("\nAprobaron %d alumnos", aprobados);
printf("\nReprobaron %d alumnos", reprobados);
printf("\nEl promedio de los alumnos aprobados es: %.2f", promedio);

return 0;

}