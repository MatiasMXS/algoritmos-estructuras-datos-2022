#include <stdio.h>

int main (){
    int num,i,A,acum=0;

    printf("¿cuantos numeros quiere sumar?: ");
    scanf("%d", &A);

    for (i=1; i < A+1; i++)
    {
        printf("ingrese el numero %d: ",i); 
        scanf("%d", &num);
        fflush;
        
        if (num>=0) acum=acum+num;
        
    }
    
    printf("El resultado es %d ", acum);

    return 0;

}