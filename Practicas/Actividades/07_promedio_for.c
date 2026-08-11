#include <stdio.h>
int main()
{
    int alumno;
    float nota, promedio;

    promedio =0;

    for (alumno = 1; alumno<=30; alumno=alumno+1)
    {
        printf("ingrese la nota del alumno %d ", alumno);
        scanf("%f", &nota);
        promedio=promedio+nota;

    }
    promedio=promedio/30;

    printf("el promedio de toda la clase es %f ", promedio);

    return 0;

}