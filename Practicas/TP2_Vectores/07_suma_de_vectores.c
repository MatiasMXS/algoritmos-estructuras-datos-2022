#include <stdio.h>
#define N 50

int main()
{
int i,V1[N],V2[N],V3[N];

for (i = 1; i < N+1; i++)
{
 do
 {
    printf ("Ingrese el numero del primer sumando de la operación %d: ", i);
    scanf ("%d", &V1[i-1]);
 } while (V1[i-1]<=0);

 do
 {
    printf ("Ingrese el numero del segundo sumando de la operación %d: ", i);
    scanf ("%d", &V2[i-1]);
 } while (V2[i-1]<=0);
 
}

for ( i = 1; i < N+1 ; i++)
{
    V3[i-1]= V1[i-1]+V2[i-1];
    printf("\n El resulatado de la operación %d, es %d", i, V3[i-1]);
}

return 0;

}