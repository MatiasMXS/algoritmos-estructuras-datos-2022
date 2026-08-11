#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define N 50

int main ()
{
srand(time(NULL));
int i,num, V[N], flag=0;

for ( i = 0; i < N; i++)
{
    V[i]=rand()%101;
}

do
{
    printf("¿Que numero del 0 al 100 quiere buscar en el vector? ");
    scanf("%d", &num);
} while (num<0||num>100);

for ( i = 0; i <N ; i++)
{
    if (num==V[i])
    {
        flag++;

       printf("\n%d. 'SI'<---",i+1,V[i]);

    }
    else
    {
    printf ("\n%d. %d",i+1,V[i]);
    }
    
}

if (flag==0)
{
    printf ("\nNO se encontro el numero");
}
else
{
    printf ("\nSe encontro el número, busque el 'SI' en el lista");
}


return 0;

}