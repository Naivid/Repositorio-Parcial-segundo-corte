#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "inventario.h"

void insertarInicio(struct Node** head) {
    struct Node* nuevo = (struct Node*)malloc(sizeof(struct Node));
    if (!nuevo) {
        printf("Error: no se pudo asignar memoria.\n");
        return;
    }

    printf("Ingrese ID del producto: ");
    scanf("%d", &nuevo->id);
    getchar();
    printf("Ingrese nombre del producto: ");
    fgets(nuevo->name, 40, stdin);
    nuevo->name[strcspn(nuevo->name, "\n")] = 0;
    printf("Ingrese stock: ");
    scanf("%d", &nuevo->stock);

    nuevo->next = *head;
    *head = nuevo;

    printf("Producto insertado al inicio.\n");
}

void insertarFinal(struct Node** head) {
    struct Node* nuevo = (struct Node*)malloc(sizeof(struct Node));
    if (!nuevo) {
        printf("Error: no se pudo asignar memoria.\n");
        return;
    }

    printf("Ingrese ID del producto: ");
    scanf("%d", &nuevo->id);
    getchar();
    printf("Ingrese nombre del producto: ");
    fgets(nuevo->name, 40, stdin);
    nuevo->name[strcspn(nuevo->name, "\n")] = 0;
    printf("Ingrese stock: ");
    scanf("%d", &nuevo->stock);
    nuevo->next = NULL;

    if (*head == NULL) {
        *head = nuevo;
    } else {
        struct Node* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = nuevo;
    }

    printf("Producto insertado al final.\n");
}

void listar(struct Node* head) {
    if (head == NULL) {
        printf("El inventario está vacío.\n");
        return;
    }

    printf("\n--- Inventario ---\n");
    while (head != NULL) {
        printf("ID: %d | Nombre: %s | Stock: %d\n", head->id, head->name, head->stock);
        head = head->next;
    }
}

void buscarPorId(struct Node* head, int id) {
    while (head != NULL) {
        if (head->id == id) {
            printf("Producto encontrado:\n");
            printf("ID: %d | Nombre: %s | Stock: %d\n", head->id, head->name, head->stock);
            return;
        }
        head = head->next;
    }
    printf("No se encontró un producto con ID %d.\n", id);
}

void actualizarStock(struct Node* head, int id) {
    while (head != NULL) {
        if (head->id == id) {
            printf("Stock actual: %d\n", head->stock);
            printf("Ingrese nuevo stock: ");
            scanf("%d", &head->stock);
            printf("Stock actualizado correctamente.\n");
            return;
        }
        head = head->next;
    }
    printf("No se encontró un producto con ID %d.\n", id);
}

void eliminarPorId(struct Node** head, int id) {
    struct Node* temp = *head;
    struct Node* prev = NULL;

    if (temp != NULL && temp->id == id) {
        *head = temp->next;
        free(temp);
        printf("Producto eliminado.\n");
        return;
    }

    while (temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("No se encontró el producto con ID %d.\n", id);
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("Producto eliminado.\n");
}

void liberarLista(struct Node** head) {
    struct Node* temp;
    while (*head != NULL) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}
