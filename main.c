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
            registrarMateria();
            break;
        case 4:
            Materia materias[5];
            mostrarMaterias(materias);
            break;
        case 5:
            printf("Seleccione el estudiante al que desea agregar materias\n");
            mostrarEstudiantes();
            printf(">> ");
            int id = leerIntegerRango(1,10);
            agregarMateriasEstudiante(id);
            break;
        case 6:
            printf("Seleccione el estudiante al que desea calificar\n");
            mostrarEstudiantes();
            printf(">> ");
            id = leerIntegerRango(1,10);
            calificarMateriasEstudiante(id);
            break;
        default:
            break;
        }

        printf("Desea seleccionar una opcion 1.Si/2.No: ");
        opc2 = leerIntegerRango(1,2);
    }while(opc2==1);



    return 0;
}