#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#define N 50
#define H 15

struct telefonos
{
    int id;
    char nombre[N];
    char direccio[N];
    char numero [H];
};

struct telefonos *contacto= NULL;
int total=0;
FILE *archivo = NULL;

void cargar ();     //no implementada aun
void guardar ();    
void Agregar_contactos();
void Eliminar_contactos ();
void Modificar_contacto();
void Lista_de_contactos ();
int Buscar_contacto ();

int Buscar_por_nombre ();
int Buscar_por_direccion ();
int Buscar_por_numero ();
int Buscar_por_id ();

int main ()
{   
     int i, opcion=0;
    cargar ();

    printf("----------¡¡Bienvenido a la agenda!!----------");
    printf("\n \n Alumno: Moreno Brizuela Matias Francisco   Catedra:AYED   Matricula:EISI1103 - ELSI932    Año:2022");

    while (opcion!=6)
    {
     printf("\n \nTotal de contactos actuales %i ", total);
     printf("\n \n¿Que accion va a realizar? coloque cualquier de numero a continuacion");
        do
        {
            printf("\n \n Ociones:\n \n 1-Buscar contacto \n 2-Mostrar lista de contactos \n 3-Modificar contacto \n 4-Agregar contacto \n 5-Eliminar contacto \n 6-Salir \n");
            scanf("%d",&opcion);

        } while (opcion<1 ||opcion> 6);

        printf("\n*________________________________________________________________________________________________________*");

        switch (opcion)
        {
        case 1:
            //system("cls");
            printf("\n\n*******BUSCAR CONTACTO*******");
            Buscar_contacto ();
            printf("\n*________________________________________________________________________________________________________*");
            break;
        case 2:
            //system("cls");
            Lista_de_contactos();
            break;
        case 3:
            //system("cls");
            Modificar_contacto();
            break;
        case 4:
            //system("cls");
            Agregar_contactos();
            break;
        case 5:
            //system("cls");
            Eliminar_contactos ();
            break;
        }
    }
    guardar ();

    return 0;
}

//Alta (añadir contactos)
void Agregar_contactos ()
{
    printf("\n\n*******AGREGAR CONTACTOS*******");
    contacto=(struct telefonos*)realloc(contacto,sizeof(struct telefonos)*(total+1));
    memset(&contacto[total],0,sizeof(struct telefonos));

        fflush(stdin);
        //CARGA DEL NOMBRE
        printf("\n \nIngrese el nombre del contacto %d: ", total+1);
        fgets(contacto[total].nombre,N,stdin);

        //CARGA DE LA DIRECCION
        printf("Ingrese la direccion del contacto %d: ", total+1);
        fgets(contacto[total].direccio,N,stdin);

        //CARGA DEL NÚMERO DE TELEFONO
        printf("Ingrese el numero de telefono del contacto %d: ", total+1);
        fgets(contacto[total].numero,H,stdin);

        //CARGA DEL NÚMERO DEl ID
        contacto[total].id=total+1;
        total++;
    printf("\n*________________________________________________________________________________________________________*");
    }
//Baja (eliminar contacto)
void Eliminar_contactos (){
    int index=total+1,i;
    char yn;
     printf("\n\n*******ELIMINAR CONTACTO*******");
    if (total!=0)
    {
        index = Buscar_contacto ();

        if (index<total)
        {
            fflush(stdin);
            printf ("\n \n ¿Seguro quiere eliminar Este contacto? (s/n):  ");
            scanf ("%s", &yn);
            if (yn=='s' || yn=='S')
            {
                for (index; index < total; index++)
                {
                    contacto=(struct telefonos*)realloc(contacto,sizeof(struct telefonos)*(total+1));
                    strcpy(contacto[index].nombre,contacto[index+1].nombre);
                    strcpy(contacto[index].direccio,contacto[index+1].direccio);
                    strcpy(contacto[index].numero,contacto[index+1].numero);
                    contacto[index+1].id--;
                }
                memset(&contacto[total],0,sizeof(struct telefonos));
                total--;
                printf ("\n \n Se ha eliminado el contacto ");
            }
            else
            {
                printf ("\n \n No se a eliminado el contacto ");
            }
        }
    }
    else
    {
        printf("\n \n¡La agenda esta vacia!");
    }

    printf("\n*________________________________________________________________________________________________________*");
}
//guardar en el archivo
void guardar (){
    archivo= fopen("Agenda_tp_integrador.txt","wb");
    if (archivo !=NULL)
    {
        fwrite(&total, sizeof(int),1, archivo); 
        fwrite(contacto, sizeof(struct telefonos),total, archivo);
        fclose (archivo);
    }
    else
    {
        printf("\n \nError de archivo");
    }
    
    
}
//Cargar archivo
void cargar (){
     archivo= fopen("Agenda_tp_integrador.txt","rb");
    if (archivo !=NULL)
    {
        fread(&total, sizeof(int),1, archivo); 
        contacto = calloc(sizeof(struct telefonos),total);
        fread(contacto, sizeof(struct telefonos),total, archivo);
        fclose (archivo);
    }
    else
    {
        printf("\n \nError de archivo");
    }
}
// Imprime lista de contactos
void Lista_de_contactos ()
{
    int i;
    printf("\n\n*******LISTA DE CONTACTOS*******");
    if (total!=0)
    {
        for ( i = 0; i < total; i++)
        {
            printf(
            "\n \nID del contacto: %d \nNombre: %sDireccion: %sNumero de telefono: %s"
            ,i+1,
            contacto[i].nombre,
            contacto[i].direccio,
            contacto[i].numero);
        }
    }
    else
    {
        printf("\n \n¡La agenda esta vacia!");
    }
    printf("\n*________________________________________________________________________________________________________*");
}
// Buscar un contacto Especifico
int Buscar_contacto (){
    int opcion=0, index=total+1;
    char buscar [N];

    if (total!=0)
    {   
        printf("\n\n¿Por que parametro quiere buscar?");

        do
        {   
            fflush(stdin);
            printf("\n Ociones:\n 1-Buscar por el nombre \n 2-Buscar por la direccion \n 3-Buscar por el numero de telefono \n 4-Buscar por el id \n 5-regresar \n");
            scanf("%d",&opcion);

        } while (opcion<1 ||opcion> 5);

        switch (opcion)
        {
            case 1:
                index=Buscar_por_nombre ();
            break;
            case 2:
                index=Buscar_por_direccion ();
            break;
            case 3:
                index=Buscar_por_numero ();
            break;
            case 4:
                index=Buscar_por_id ();
            break;
            case 5:
            break;
        }
        return index;
    }
    {
        printf("\n \n ¡La agenda esta vacia!");
    }
}
// Modificar contacto espesifico
void Modificar_contacto(){
    int opcion=0, index=total+1;
    
    printf("\n\n*******MODIFICAR CONTACTO*******");
    
    if (total!=0)
    {
       index= Buscar_contacto();

        if (index<total)
        {   
            do
            {
            printf("\n\n¿Que parametro quiere cambiar?");

            do
            {   
                fflush(stdin);
                printf("\n Ociones:\n 1-Cambiar nombre \n 2-Cambiar la direccion \n 3-Cambiar numero de telefono \n 4-regresar \n");
                scanf("%d",&opcion);

             } while (opcion<1 ||opcion> 4);

            switch (opcion)
            {   
                //MODIFICAR EL NOMBRE
                case 1:
                    contacto=(struct telefonos*)realloc(contacto,sizeof(struct telefonos)*(total+1));
                    fflush(stdin);
                    printf("\n \nIngrese el nombre del contacto %d: ", index+1);
                    fgets(contacto[index].nombre,N,stdin);

                    printf("\n \n*---Nombre modificado---*");
                break;

                //MODIFICAR LA DIRECCION
                case 2:
                    contacto=(struct telefonos*)realloc(contacto,sizeof(struct telefonos)*(total+1));
                    fflush(stdin);
                    printf("Ingrese la dirección del contacto %d: ", index+1);
                    fgets(contacto[index].direccio,N,stdin);

                    printf("\n \n*---Direccion modificada---*");
                break;
            
                //MODIFICAR EL NÚMERO DE TELEFONO
                case 3:
                    contacto=(struct telefonos*)realloc(contacto,sizeof(struct telefonos)*(total+1));
                    fflush(stdin);
                    printf("Ingrese el número de telefono del contacto %d: ", index+1);
                    fgets(contacto[index].numero,H,stdin);
                    
                    printf("\n \n*---Telefono modificado---*");
                break;
            }
            } while (opcion!=4);
        }  
    }
    else
    {
        printf("\n \n ¡La agenda esta vacia!");
    }
    
   
    printf("\n*________________________________________________________________________________________________________*");
}
/*------------------------------------------------------------------METODOS DE BUSQUEDA-----------------------------------------------------------*/
int Buscar_por_nombre (){
    int i, index= total+1;
    char buscar [N];
    bool shes= false;

    fflush(stdin);
    printf("\nIngrese el nombre: ");
    fgets(buscar,N, stdin);
            
    for ( i = 0; i < total && !shes; i++)
        {
            if (strcmp(buscar, contacto[i].nombre)==0)
            {
                shes = true;
                index=i;
            }
         }
    if (shes)
    {
        printf ("\n \n¡Contacto encontrado!");
         printf("\n \nID del contacto: %d \nNombre: %sDireccion: %sNúmero de telefono: %s"
        ,index+1,
        contacto[index].nombre,
        contacto[index].direccio,
        contacto[index].numero);
        return index;
    }
    else
    {
        printf ("\n \nContacto NO encontrado");
        return index;
    }
            
}
int Buscar_por_direccion (){
    int i, index=total+1;
    char buscar [N];
    bool shes= false;

    fflush(stdin);
    printf("\nIngrese la direccion: ");
    fgets(buscar,N, stdin);
            
    for ( i = 0; i < total && !shes; i++)
        {
            if (strcmp(buscar, contacto[i].direccio)==0)
            {
                shes = true;
                index=i;
            }
         }
    if (shes)
    {
        printf ("\n \n¡Contacto encontrado!");
        printf("\n \nID del contacto: %d \nNombre: %sDireccion: %sNumero de telefono: %s"
        ,index+1,
        contacto[index].nombre,
        contacto[index].direccio,
        contacto[index].numero);
        return index;
    }
    else
    {
        printf ("\n \nContacto NO encontrado");
        return index;
    }
}
int Buscar_por_numero (){
    int i, index=total+1;
    char buscar [N];
    bool shes= false;

    fflush(stdin);
    printf("\nIngrese el nunero de telefono: ");
    fgets(buscar,N, stdin);
            
    for ( i = 0; i < total && !shes; i++)
        {
            if (strcmp(buscar, contacto[i].numero)==0)
            {
                shes = true;
                index=i;
            }
         }
    if (shes)
    {
        printf ("\n \n¡Contacto encontrado!");
         printf("\n \nID del contacto: %d \nNombre: %sDireccion: %sNumero de telefono: %s"
        ,index+1,
        contacto[index].nombre,
        contacto[index].direccio,
        contacto[index].numero);
        return index;
    }
    else
    {
        printf ("\n \nContacto NO encontrado");
        return index;
    }
}
int Buscar_por_id (){
    int num;
    char temp[10];

    do{
        fflush(stdin);
        printf ("¿Que contacto quiere ver? ingrese un numero menor o igual %i: ", total);
        fgets(temp, 10, stdin);
        num= atoi (temp);
    }while(num>total || num<=0);

    num--;
    printf(
        "\n \nID del contacto: %d \nNombre: %sDireccion: %sNumero de telefono: %s"
        ,num+1,
        contacto[num].nombre,
        contacto[num].direccio,
        contacto[num].numero);
    
    return num;
}