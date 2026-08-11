#include <stdio.h>
#define N 100

int main () 
{
int i, cont=0, pares=0, Vec [N];
float promedio=0, division;

for (i = 1; i < N+1; i++)
{
    do{
    printf ("\nIngrese el numero %d: ", i);
    scanf("%d", &Vec[i-1]);
    }while ((Vec[i-1]<0) || (Vec[i-1]>100));
}
for (i = 0; i < N; i++)
{
    promedio = (float) promedio + Vec[i];
    if (Vec[i]==10)
    {
        cont++;
    }

    division= Vec[i]%2;
    if (division==0)
    {
        pares++;
    }
    
}

promedio= (float) promedio/N;

printf ("\n El promedio del vector es: %.2f", promedio);
printf ("\n Se cargaron %d veces el numero 10", cont);
printf ("\n Se cargaron %d numeros pares", pares);

return 0;
}