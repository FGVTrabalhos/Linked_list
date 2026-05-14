#ifndef LINKEDLIST
    #define LINKEDLIST

    #include <stdio.h>
    #include <stdlib.h>

    typedef struct node node_t;

    // Essas aqui são dadas

    node_t* insert(int value, node_t* list);

    node_t* insert_at(int value, node_t* list, int pos);

    node_t* insert_at_aux(int value, node_t* list, int pos);

    node_t* remove_first(node_t* list);

    void release(node_t* list);

    // Desafios

    // Calcula o tamanho da lista
    int size_of_list(node_t* list);

    // Printa a lista do primeiro pro ultimo
    void print_list(node_t* list);

    // Printa a lista de tras pra frente
    void print_list_reverse(node_t* list);

    // Duplica a lista fazendo alocação de memória
    node_t* reverse(node_t* list);

    node_t* reverse_aux(node_t* list, node_t* cur);

    // Reverte a lista sem alocar memória
    // lista = reverse_inplace(lista);
    node_t* reverse_inplace(node_t* list);

    node_t* reverse_inplace_aux(node_t* list, node_t* cur);

    // Retorna 1 se value está na lista, 0 cc
    int contains(int value, node_t* list);

    // Remove todos os elementos iguais a value
    node_t* remove_where_eq(int value, node_t* list);

    // Insere elementos em ordem
    node_t* insert_in_order(int value, node_t* list);

    // Interessantes para Lean

    // Retorna uma lista em que o nº elemento é f  aplicada ao nº elemento da lista 
    node_t* map_list(int (*f)(int), node_t* list);

    // se a lista é vazia retorna ```vi```
    // Se não, calcula:
    //                  x_1 = f(lista->value,       vi)
    //                  x_2 = f(lista-next->value,  x_i)
    //                  ...
    // E retorna x_n
    int fold_list(int (*f)(int, int), int vi, node_t* list);
#endif