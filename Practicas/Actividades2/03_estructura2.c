#include <stdio.h>
#define N 5

typedef struct
{
    int id;
    char nombre[20];
    int edad;
} t_persona;

int main(){
t_persona Vec[N];
int i;

for (i = 0; i < N; i++)
{
    printf("ingrese el nombre de la persona %d ", i+1);
    scanf("%s",Vec[i].nombre);

    printf("ingrese el id de la persona %d ", i+1);
    scanf("%d",&Vec[i].id);

    printf("ingrese la edad de la persona %d ", i+1);
    scanf("%d",&Vec[i].edad);   
}

for ( i = 0; i < N; i++)
{
    printf("la persona %d es %s, su id es %d y su edad es %d \n", i+1, 
    Vec[i].nombre, 
    Vec[i].id,
    Vec[i].edad );
}


}