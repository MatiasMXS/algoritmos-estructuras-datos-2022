#include<stdio.h>

int main()
{
    int acum = 0, num, i, A;
printf("¿cuantos numeros quiere acomular? ");
scanf("%d", &A);

    for(i=1; i <= A; i++)
    {  
        printf("\n Ingrese el numero %d: ", i); 

        scanf("%d", &num);
        fflush;
        acum=acum+num;
    }
    printf("\n El resultado es %d", acum);

}