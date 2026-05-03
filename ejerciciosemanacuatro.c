#include <stdio.h>
#include "funcionesSemanaCuatro.h"
#define numProductos 10

int main (int argc, char *argv[]) {
    char nombre [numProductos][20];
    float precio [numProductos];
    int stock [numProductos];
    int opc1 = 0, opc2 = 0, cont = 0;

    do
    {
        opc1 = menu();
        switch (opc1)
        {
        case 1:
            cont = registrarProducto(nombre,precio,stock,cont);
            break;
        case 2:
            verInventario(nombre,precio,stock,cont);
            break;
        case 3:
            if (cont==0)
            {
                printf("\n Se deben registrar productos antes de elegir esta opción\n");
                break;
            } else {
                prodCaroYBarato(nombre,precio,cont);
                break;
            }
        case 4:
            if (cont == 0) {
                printf("\n Se deben registrar productos antes de buscar\n");
            } else {
                buscarProductoPorNombre(nombre, precio, stock, cont);
            }
            break;
        default:
            break;
        }
        printf("\n Desea seleccionar otra opción? (1=Si/2=No) -> ");
        opc2 = validarEnteroConRango(1,2);
    } while (opc2 == 1);

    return 0;
}