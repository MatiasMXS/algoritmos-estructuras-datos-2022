#include <stdio.h>
#define N 5

typedef struct
{
    int numero;
    int nombre;
    float precio;
} producto;

void ingrproductos (producto v[N]);
void imprproductos (producto v[N]);


int main ()
{
    int i;
    producto Vec1[N];

    ingrproductos (Vec1);
    imprproductos (Vec1);
}

void ingrproductos (producto v[N]){
    int i;
   for (i = 0; i < N; i++)
    {
        printf("ingrese el nombre del producoto %d \n", i+1);
        scanf("%d", &v[i].nombre);

        printf("ingrese el id del producoto %d \n", i+1);
        scanf("%d", &v[i].numero);

        printf("ingrese el precio del producoto %d \n", i+1);
        scanf("%f", &v[i].precio);
    }
}

void imprproductos (producto v[N]){
    int i;
    for (i = 0; i < N; i++){
        printf("el nombre del producto %d es %d, su id es %d, el precio del producto es %.2f \n", i+1,
        v[i].nombre, 
        v[i].numero, 
        v[i].precio);
    }
}
   