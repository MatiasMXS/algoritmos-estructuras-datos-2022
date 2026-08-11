#include <stdio.h>
#define N 200
int main ()
{
int i, V1[N], V2[N];

for ( i = 0; i < N; i++)
{
    printf("Ingrese el numero %d: ", i+1);
    scanf("%d", &V1[i]);

    V2[i]= V1[i]*V1[i];
}

for ( i = 0; i < N; i++)
{
    printf("\n El Cuadrado de %d es: %d", V1[i], V2[i]);
}

return 0;
}