#include <stdio.h>
int main(void)
{
    float nota1;
    float nota2;
    float promedio;

    printf("ingrese la primera nota ");
    scanf ("%f", &nota1);
    
    printf("Ingrese la segunda nota ");
    scanf ("%f", &nota2);

    if (nota1>nota2){
        printf("La mayor nota es %f", nota1);
        }
    else{
        printf("La mayor nota es %f", nota2);   
        }
    promedio = (nota1+nota2)/2;
    if (promedio>=6){
        printf("\n Alumno aprobado %f", promedio);
    }
    else{
        printf("\n Alumno reprobado %f", promedio);
        }
    return 0;
}