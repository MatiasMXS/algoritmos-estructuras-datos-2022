#include <stdio.h>
#define N 10

int main ()
{
int resultado=0, i, Vec [N];

for (i = 1; i < N+1; i++)
{
    printf ("\nIngrese el numero %d: ", i);
    scanf("%d", &Vec[i-1]);
}

for (i = 0; i < N; i++)
{
    resultado = resultado + Vec[i];
}

printf ("\nEl resultado de la suma de todo el vector es: %d", resultado);

return 0;

}