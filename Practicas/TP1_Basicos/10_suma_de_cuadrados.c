#include <stdio.h>

int main(){
int num, acum=0, potencia;

do{
    printf("\n ingrese un numero: ");
    scanf("%d", &num);

    while (num<0)
    {
        printf("\n ingrese un numero positivo: ");
        scanf("%d", &num);
    }
    
    potencia=num*num;

    if (num>0)
    {
        printf("su potencia es %d " , potencia);
    }

    acum= acum+potencia;

} while (num!=0);

printf("la suma de los cuadrados es %d", acum);

return 0;


}