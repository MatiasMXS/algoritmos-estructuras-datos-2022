#include <stdio.h>
#define CANTIDAD 51

int main()
{
    int Vec[CANTIDAD];
    int i= 0;
    int mayor=0;

    for (i = 1; i < CANTIDAD ; i++)
    {
        printf ("\n ingrese el numero %d: ", i);
        scanf("%d", &Vec[i]);  
        fflush; 
    }
    
    for (i = 0; i < CANTIDAD ; i++)
    {
        if (mayor<Vec[i]) mayor=Vec[i];
    }

    printf ("\n el mayor numero es %d ", mayor);
    
    return 0;

}