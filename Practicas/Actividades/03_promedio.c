#include <stdio.h>

int main(void) 
{
    float nota1;
    float nota2;
    float nota3;
    float promedio;
    
    printf("ingrese la primera nota del alumno ");
    scanf ("%f", &nota1);
    
    printf("Ingrese la segunda nota del alumno ");
    scanf ("%f", &nota2);
    
    printf("Ingrese la tercera nota del alumno ");
    scanf ("%f", &nota3);
    
    promedio=(nota1+nota2+nota3)/3;
    
    if(promedio>6)
        {
            printf("Alumno aprobado %f", promedio);
        }
    else
        {
            printf("Alumno reprobado %f", promedio);
        }

    return 0;
}