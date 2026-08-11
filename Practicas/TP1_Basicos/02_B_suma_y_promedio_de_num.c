#include<stdio.h>


int main()
{
    int num1, num2, num3,suma;
    float promedio;

    printf("ingrese el primer número ");
    scanf("%i",&num1);

    printf("ingrese el segundo número ");
    scanf("%i",&num2);

    printf("ingrese el tercer número ");
    scanf("%i",&num3);

    suma=num1+num2+num3;

    if(num1>num2 && num1>num3){
        printf ("El mayor es el pirmer numero %d", num1);
    }
    else if(num2>num3 && num2>num1){
        printf ("El mayor es el segundo numero %d", num2);
    }
    if(num3>num1 && num3>num2){
        printf ("El mayor es tercer numero %d", num3);
    }
     
    promedio=(float)suma/3;
    
    printf("\n la suma de los tres valores es ");
    printf("%i",suma);
    
    printf("\n el promedio es: %.2f", promedio);


    return 0;
}