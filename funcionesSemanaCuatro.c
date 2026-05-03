#include <stdio.h>
#include<string.h>
#include"funcionesSemanaCuatro.h"

int menu () {
    int opc=0;
    printf("\n ========== GESTIÓN DE INVENTARIOS ==========");
    printf("\n 1. Registrar producto");
    printf("\n 2. Ver Inventario");
    printf("\n 3. Producto más caro y más barato");
    printf("\n 4. Buscar producto por nombre");
    printf("\n >> ");
    opc=validarEnteroConRango(1,4);
    return opc;
}

int registrarProducto(char nombres [10][20], float precios [10], int stock [10], int cont){
    printf("\n Ingrese el nombre del producto %d: ", cont);
    leerCadena(nombres[cont], 20);
    printf("\n Ingrese el precio del producto %d: ",cont);
    precios[cont] = validarFlotanteConRango(0,10000);
    printf("\n Ingrese el stock del producto %d: ",cont);
    stock[cont] = validarEnteroConRango(0,1000);
    return cont + 1;
}


void verInventario(char nombres[10][20], float precios[10], int stock[10], int cont){
    float totalProducto = 0;
    float totalInventario = 0;
    float precioPromedio = 0;
    printf("\n --------- INVENTARIO ---------");
    printf("\n N°\t\tNombre\t\tStock\t\tPrecio\t\tTotal\n");

    for (int i = 0; i < cont; i++)
    {
        totalProducto = stock[i] * precios[i];
        totalInventario += totalProducto;
        precioPromedio+=precios[i];
        printf("%d\t\t%s\t\t%d\t\t%.2f\t\t%.2f\n",i,nombres[i],stock[i],precios[i],totalProducto);
    }
    printf("Total inventario: %.2f\n",totalInventario);
    precioPromedio/=cont;
    printf("Precio promedio de los productos: %.2f\n",precioPromedio);
}


void prodCaroYBarato (char nombres[10][20], float precios [10], int cont){
    printf("\n --------- PRODUCTO MÁS CARO Y MÁS BARATO ---------");
    float caro=precios[0];
    float barato=precios[0];
    int indiceCaro=0, indiceBarato=0;
    for (int i = 0; i < cont; i++)
    {
        if (precios[i]>caro){
            caro=precios[i];
            indiceCaro=i;
        }

        if (barato<precios[i]){
            barato=precios[i];
            indiceBarato=i;
        }
    }
    printf("\n El producto más costoso es %s, con un precio de $%.2f", nombres[indiceCaro], caro);
    printf("\n El producto más barato es %s, con un precio de $%.2f", nombres[indiceBarato], barato);
}


void buscarProductoPorNombre(char nombres[10][20], float precios[10], int stock[10], int cont) {
    char nombreBuscado[20];
    int encontrado = 0;
    printf("\n --------- BUSCAR PRODUCTO ---------");
    printf("\n Ingrese el nombre del producto que desea buscar: ");
    leerCadena(nombreBuscado, 20);

    for (int i = 0; i < cont; i++) {
        if (strcmp(nombres[i], nombreBuscado) == 0) {
            printf("\n ¡Producto encontrado!");
            printf("\n Nombre: %s", nombres[i]);
            printf("\n Precio: $%.2f", precios[i]);
            printf("\n Stock: %d unidades\n", stock[i]);
            encontrado = 1;
            break;
        }
    }

    if (encontrado == 0) {
        printf("\n No se ha encontrado '%s' en el inventario\n", nombreBuscado);
    }
}


void leerCadena (char cadena [], int n){
    int len;
    getchar();
    fgets(cadena,n,stdin);
    len= strlen(cadena)-1;
    cadena[len]='\0';
}

int validarEnteroConRango (int inicio, int final){
    int n;
    int aux;
    do
    {
        aux = scanf("%d",&n);
        while((getchar()) != '\n');
        if (aux!=1 || n<inicio || n>final)
        {
            printf("\n La opción seleccionada es incorrecta\n Ingrese de nuevo -> ");
        }
    } while (aux!=1 || n<inicio || n>final);
    return n;
}

float validarFlotanteConRango (int inicio, int final){
    float n;
    int aux;
    do
    {
        aux = scanf("%f",&n);
        while((getchar()) != '\n');
        if (aux!=1 || n<inicio || n>final)
        {
            printf("\n La opción seleccionada es incorrecta\n Ingrese de nuevo -> ");
        }
    } while (aux!=1 || n<inicio || n>final);
    return n;
}