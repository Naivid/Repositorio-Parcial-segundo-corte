#include <stdio.h>
#include <stdlib.h>
#include "inventario.h"

int main() {
    struct Node* head = NULL;
    int opcion, id;

    do {
        printf("\n--- MENU INVENTARIO ---\n");
        printf("1. Insertar producto al inicio\n");
        printf("2. Insertar producto al final\n");
        printf("3. Buscar producto por ID\n");
        printf("4. Actualizar stock por ID\n");
        printf("5. Eliminar producto por ID\n");
        printf("6. Listar inventario\n");
        printf("0. Salir\n");
        printf("Seleccione una opción: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1: insertarInicio(&head); break;
            case 2: insertarFinal(&head); break;
            case 3:
                printf("Ingrese ID a buscar: ");
                scanf("%d", &id);
                buscarPorId(head, id);
                break;
            case 4:
                printf("Ingrese ID para actualizar stock: ");
                scanf("%d", &id);
                actualizarStock(head, id);
                break;
            case 5:
                printf("Ingrese ID a eliminar: ");
                scanf("%d", &id);
                eliminarPorId(&head, id);
                break;
            case 6: listar(head); break;
            case 0: printf("Saliendo del programa...\n"); break;
            default: printf("Opción no válida.\n");
        }

    } while (opcion != 0);

    liberarLista(&head);
    return 0;
}
