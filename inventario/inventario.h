#ifndef INVENTARIO_H
#define INVENTARIO_H

struct Node {
    int id;
    char name[40];
    int stock;
    struct Node* next;
};

void insertarInicio(struct Node** head);
void insertarFinal(struct Node** head);
void listar(struct Node* head);
void buscarPorId(struct Node* head, int id);
void actualizarStock(struct Node* head, int id);
void eliminarPorId(struct Node** head, int id);
void liberarLista(struct Node** head);

#endif
