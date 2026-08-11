#include <stdio.h>
int main() {
    int par = 0;
    int i;

    for(i = 1; i<=200; i++){
        if(i%2==0){
        par= par + i;
        printf("\n el numero %d es par, el resultado es: %d", i , par);
        }
        else{
        printf("\n el numero %d es impar", i);
        }
    }

    printf ("\n La suma de todos los números pares es:%d",par);

}