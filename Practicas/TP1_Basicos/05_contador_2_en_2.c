#include <stdio.h>
#define DIMENSION 100

int main(){
    int index = 0;
    int cont = 0;
    
    for(index=0;index<DIMENSION;index=index+1)
    {
        if (index%2==0){
        cont= cont+2;

        printf ("\n %d ",cont);
        }
    }

    return 0;

}