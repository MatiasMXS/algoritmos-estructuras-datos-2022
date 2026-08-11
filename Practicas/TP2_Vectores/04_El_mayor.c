#include <stdio.h>

int main ()
{
    int i, N, Mayor=0, pos;

    printf("¿cuantos numeros quiere ingresar? ");
    scanf("%d", &N);

    int Vec[N];

for ( i = 1; i < N+1; i++)
{
    do
    {
    printf ("\nIngrese el numero %d: ", i);
    scanf("%d", &Vec[i-1]);
    } while (Vec[i-1]<0);
    
}

for ( i = 0; i < N; i++)
{
    if (Mayor<=Vec[i])
    {
        Mayor=Vec[i];
        pos=i+1;
    }
}

printf("\n El número Mayor es %d y esta en la posición %d", Mayor, pos);
return 0;
    
}