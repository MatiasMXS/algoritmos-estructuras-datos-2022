#include <stdio.h>
#define N 100

int main ()
{
int i, Vec [N];
float promedio=0.0;

for (i = 1; i < N+1; i++)
{
    printf ("\nIngrese el numero %d: ", i);
    scanf("%d", &Vec[i-1]);
}

for (i = 0; i < N; i++)
{
    promedio = (float) promedio + Vec[i];
}

promedio= (float) promedio/N;

printf ("\nEl promedio del vector es: %.2f", promedio);

return 0;

}