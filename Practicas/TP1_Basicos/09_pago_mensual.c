#include <stdio.h>

int main() {
    float sueldo,sueldo_mensual=0;

    do
    {
        printf("Ingrese el monto del pago efectuado:");
        scanf("%f", &sueldo);
        sueldo_mensual= sueldo_mensual + sueldo;

    } while (sueldo != 0);
    

    printf("\n El sueldo total mensual es: %.2f", sueldo_mensual);

    return 0;
}