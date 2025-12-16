#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    int opc1, opc2, opc3;

    do{
        opc1 = menu();
        switch (opc1)
        {
        case 1:
            registrarEstudiante();
            break;
        case 2:
            mostrarEstudiantes();
            break;
        case 3:
            printf("Seleccione el estudiante al que desea agregar materias\n");
            mostrarEstudiantes();
            printf(">> ");
            int id = leerIntegerRango(1,10);
            agregarMateriasEstudiante(id);
        default:
            break;
        }

        printf("Desea seleccionar una opcion 1.Si/2.No: ");
        opc2 = leerIntegerRango(1,2);
    }while(opc2==1);



    return 0;
}