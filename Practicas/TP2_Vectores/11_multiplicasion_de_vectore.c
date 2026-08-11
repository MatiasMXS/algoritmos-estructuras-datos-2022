#include <stdio.h>
#define N 30

int main()
{
int i,i2,V1[N],V2[N],V3[N];

for (i = 0; i < N; i++)
{
    printf ("Ingrese el numero %d del vector 1: ", i+1);
    scanf ("%d", &V1[i]);

}
for (i = 0; i < N; i++)
{
   
    printf ("Ingrese el numero %d del vector 2: ", i+1);
    scanf ("%d", &V2[i]);

}

for ( i = 0, i2=N-1; i < N ; i++, i2--)
{
    V3[i]= V1[i]*V2[i2];
    printf("\n El producto entre %d y %d es %d", V1[i], V2[i2], V3[i]);
}

return 0;

}