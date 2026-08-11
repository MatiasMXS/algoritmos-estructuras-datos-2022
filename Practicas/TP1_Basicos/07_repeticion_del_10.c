#include <stdio.h>
#define CANTIDAD 101

int main()
{
    int Vec[CANTIDAD];
    int i= 0;
    int contador=0;

    for (i = 1; i <CANTIDAD ; i++)
    {
        printf ("\n ingrese el numero %d: ", i);
        scanf("%d", &Vec[i]);  
        fflush; 
    }
    
    for (i = 1; i <CANTIDAD ; i++)
    {
        if (10 == Vec[i]) contador++;
    }

    printf ("\n el numero 10 se repite, %d veces ", contador);
    
    return 0;

}