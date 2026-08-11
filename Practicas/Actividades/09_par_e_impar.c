#include <stdio.h>
int main()
{
    int n, residuo;

    printf("ingrese un numero: ");
    scanf("%d", &n);

    while (100<n || n<1)
    {
        printf("ingrese un numero del 1 al 100: ");
        scanf("%d", &n);
    }
    
    residuo= n % 2;

    if (residuo==0){
        if (1<=n && n<=5)
        {
        printf("No es Extraño, el numero es %d " , n);
        }
        else if (6<=n && n<=20)
        {
        printf("Extraño, el numero es %d " , n);
        }
        else if (21<=n && n<=100)
        {
        printf("No es Extraño, el numero es %d " , n);
        }

        else {
            printf("error, no entra en ningun caso");
        }
    }
    else
    {
      printf("Extraño, el numero es %d " , n);  
    }

    return 0;
}