#include <stdio.h>

int main()
{
    int var1;
    int var2;
    int var3;

    var1=3;
    var2=19;
    var3=15;

    if (var1>var2){
        if (var1>var3){
            printf("El Mayor es Var1 %d", var1);
        }
        else
        {
            printf("El Mayor es Var3 %d", var3);
        }
   
    }
    else{
       if (var2>var3){
            printf("El Mayor es Var1 %d", var2);
        }
        else{
            printf("El Mayor es Var3 %d", var3);
        }
    };
    return 0;
}