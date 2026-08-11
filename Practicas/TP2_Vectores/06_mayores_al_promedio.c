#include <stdio.h>
#define N 100

int main ()
{
int i, Vec [N], Mayores=0;
float promedio=0.0;

for (i = 1; i < N+1; i++)

  do
    {
    printf ("\nIngrese el valor %d:", i);
    scanf("%d", &Vec[i-1]);
    } while (Vec[i-1]<0);

for (i = 0; i < N; i++)
{
    promedio = (float) promedio + Vec[i];
}

promedio= (float) promedio/N;

printf ("\nEl promedio del vector es: %.2f", promedio);

for ( i = 1; i < N+1; i++)
{
    if (Vec[i-1]>promedio)
    {
        Mayores++;
        printf("\nEl valor en la posicion: %d es mayor al promedio y es: %d ", i, Vec[i-1]);
    }
}

printf("\n Los valores mayores al promedio son %d", Mayores);

return 0;
}
