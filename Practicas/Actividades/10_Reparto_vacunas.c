#include <stdio.h>

int main()
{
    int Vacunas;
    int Entrega=0;

    Vacunas=1000;

    do
    {
        printf ("Ingrese la cnatidad de vacunas para entregar" );
        scanf ("%d", &Entrega);
        Vacunas= Vacunas-Entrega;
    } while (Vacunas>=200);
    
    printf ("inventario insuficiente, quedan %d vacunas", Vacunas);

    return 0;
}