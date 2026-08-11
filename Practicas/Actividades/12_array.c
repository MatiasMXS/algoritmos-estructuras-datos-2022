#include <stdio.h>
#define entero 100

int main(){
    int num;
    int index=0;
    int Vex[entero];

    for (index = 0; index<entero; index++)
    {
        Vex[index]= index;
    }

     for (index = 0; index<entero; index++)
    {
        printf ("\n %d", Vex[entero-index]);
    }
    
    
    return 0;
    
}