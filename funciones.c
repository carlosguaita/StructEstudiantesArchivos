#include <stdio.h>
#include <string.h>
#include "funciones.h"

void leerCadena(char *cadena, int n){
    fflush(stdin);
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    cadena[len]='\0';
}

float leerFlotanteRango(float inicio, float fin){
    float num;
    int val;
    do{
        val = scanf("%f",&num);
        if (val != 1 || num<inicio || num>fin)
        {
            printf("El dato ingresado es invalido\n");
        }
    }while(val != 1 || num<inicio || num>fin);
    return num;
}

int leerIntegerRango(int inicio, int fin){
    int num;
    int val;
    do{
        val = scanf("%d",&num);
        if (val != 1 || num<inicio || num>fin)
        {
            printf("El dato ingresado es invalido\n");
        }
    }while(val != 1 || num<inicio || num>fin);
    return num;
}

int menu(){
    int opc;
    printf("Seleccione una opcion:\n");
    printf("1.Registrar Estudiante\n");
    printf("2.Mostrar Estudiantes\n");
    printf("3.Registrar Materia\n");
    printf("4.Mostrar Materias de estudiante\n");
    printf("5.Salir\n");
    printf(">> ");
    opc = leerIntegerRango(1,5);
    return opc;
}

void registrarEstudiante(){
    Estudiante estudiante;
    printf("Ingrese el ID del estudiante (1-10): ");
    estudiante.id = leerIntegerRango(1,10);
    printf("Ingrese el nombre del estudiante: ");
    leerCadena(estudiante.nombre,20);
    estudiante.activo=1;
    estudiante.numMat=0;
    guardarEstudiante(&estudiante);
}

void mostrarEstudiantes(){
    Estudiante estudiantes[5];
    int cont = leerEstudiantes(estudiantes);
    for (int i = 0; i < cont; i++)
    {
        printf("ID: %d\n",estudiantes[i].id);
        printf("Nombre: %s\n",estudiantes[i].nombre);
        printf("Materias: %d\n",estudiantes[i].numMat);
        if (estudiantes[i].numMat!=0)
        {
            printf("ID\t\tNombre\t\tCalificacion\n");
            for (int j = 0; j < estudiantes[i].numMat; j++)
            {
                printf("%d\t\t%s\t\t%f\n",estudiantes[i].materias[j].id,
                                            estudiantes[i].materias[j].nombre,
                                            estudiantes[i].materias[j].calificacion);
            }
        }
        printf("-------------------------------------------\n");
    }
    
}

void agregarMateriasEstudiante(int id){
    Estudiante estudiante;
    int posicion = getEstudianteById(&estudiante,id);
    if (posicion != -1)
    {
        printf("Se encontro el estudiante\n");
        printf("ID: %d\n",estudiante.id);
        printf("Nombre: %s\n",estudiante.nombre);
        printf("Ingrese el numero de materias del estudiante: ");
        estudiante.numMat = leerIntegerRango(1,5);
        for (int i = 0; i < estudiante.numMat; i++)
        {
            printf("Ingrese el ID de la materia %d (1-10): ",i);
            estudiante.materias[i].id = leerIntegerRango(1,10);
            printf("Ingrese el nombre de la materia %d: ",i);
            leerCadena(estudiante.materias[i].nombre,20);
            printf("Ingrese la calificacion de la materia %d (1-10): ",i);
            estudiante.materias[i].calificacion = leerFlotanteRango(1,10);
        }
        actualizarEstudiante(&estudiante,posicion);
    }
    
    

}

void actualizarEstudiante(Estudiante *estudiante, int posicion){
    FILE *f;
    f=fopen("estudiantes.dat","rb+");
    if (f==NULL)
    {
        printf("No se puede abrir el archivo\n");
        return;
    }
    if (posicion!=-1){
        fseek(f,posicion,0);
    }
    fwrite(estudiante,sizeof(Estudiante),1,f);
    fclose(f);
}

void guardarEstudiante(Estudiante *estudiante){
    FILE *f;
    f=fopen("estudiantes.dat","ab+");
    if (f==NULL)
    {
        printf("No se puede abrir el archivo\n");
        return;
    }
    fwrite(estudiante,sizeof(Estudiante),1,f);
    fclose(f);
}

int leerEstudiantes(Estudiante *estudiantes){
    FILE *f;
    f=fopen("estudiantes.dat","rb+");
    if (f==NULL)
    {
        printf("No se puede abrir el archivo\n");
        return 0;
    }
    int count = fread(estudiantes,sizeof(Estudiante),5,f);
    fclose(f);
    return count;
}

int getEstudianteById(Estudiante *estudiante, int id) {
    int posicion=0, flag=0;
    FILE *f = fopen("estudiantes.dat", "rb");
    if (f == NULL)
    {
        printf("Error al abrir el archivo\n");
    }
    else
    {
        while (fread(estudiante, sizeof(Estudiante), 1, f))
        {
            if (estudiante->id == id)
            {
                flag = 1;
                break;
            }
            posicion = ftell(f);
        }
        if (flag == 0)
        {
            posicion = -1;
        }
    }
    return posicion;
}



