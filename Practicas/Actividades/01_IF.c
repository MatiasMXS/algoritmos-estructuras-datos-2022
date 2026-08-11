#include <stdio.h>

int main()
{
    int var1;
    int var2;
    int var3;

    var1=46;
    var2=43;
    var3=2;

    if (var1>var2 && var1>var3)
        {
        printf("El Mayor es Var1 %d", var1);
        }
    else if (var2>var1 && var2>var3)
        {
        printf("El Mayor es Var2 %d", var2);
        }
    else
        {
        printf("El Mayor es Var3 %d", var3);
        }
    return 0;
}