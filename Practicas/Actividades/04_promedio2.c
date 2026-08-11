#include <stdio.h>

int main ()
{
    float promedio;

    printf("ingrese el promedio del alumno: ");
    scanf("%f", &promedio);

    if (promedio >= 6){
    printf ("Aprobado");
    }
    return 0;
}