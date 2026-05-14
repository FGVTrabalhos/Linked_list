#include "linked_list.h"

typedef struct node {
        int valor;
        struct node* next;
} node_t;


node_t* insert(int value, node_t* list){
    node_t* new = malloc(sizeof(node_t));
    new->valor = value;
    new->next = list;
    return new;
}


node_t* insert_at(int value, node_t* list, int pos){
    if (pos < 0)
        return list;
    return insert_at_aux(value, list, pos);
}


node_t* insert_at_aux(int value, node_t* list, int pos){
    if (list == NULL)
        return insert(value, NULL);
    if (pos == 0)
        return insert(value, list);
    list->next = insert_at_aux(value, list->next, pos - 1);
    return list;
}


node_t* remove_first(node_t* list){
    if (list == NULL)
        return NULL;
    node_t* tmp = list->next;
    free(list);
    return tmp;
}


void release(node_t* list){
    if (list == NULL)
        return;
    
    node_t* tmp = list->next;
    free(list);
    release(tmp);
}


void print_list(node_t* list){
    if (list == NULL){
        printf("\n");
        return;
    }
    printf("%d ", list->valor);
    print_list(list->next);
}


void print_list_reverse(node_t* list){
    if (list == NULL)
        return;
    print_list(list->next);
    printf("%d", list->valor);
}


node_t* reverse(node_t* list){
    return reverse_aux(list, NULL);
}


node_t* reverse_aux(node_t* list, node_t* cur){
    if (list == NULL)
        return cur;
    cur = insert(list->valor, cur);
    return reverse_aux(list->next, cur);
}


node_t* reverse_inplace(node_t* list){
    return reverse_inplace_aux(list, NULL);
}


node_t* reverse_inplace_aux(node_t* list, node_t* cur){
    if (list == NULL)
        return cur;
    node_t* tmp = list->next;
    list->next = cur;
    cur = list;
    return reverse_inplace_aux(tmp, cur);
}