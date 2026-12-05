#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

void add(Node **head, int value) {
    Node *new = malloc(sizeof(*new));
    new -> value = value;
    new -> next = NULL;
    
    if(*head == NULL){
        *head = new;
        return;
    }

    Node *p = *head;
    while(p -> next != NULL){
        p = p -> next;
    }
    p -> next = new;

    return;
}

void print_list(Node **head){
    Node *p = *head;
    printf("[");
    while(p -> next != NULL){
        int value = p -> value;
        printf("%d, ", value);
        p = p -> next;
    }
    int value = p -> value;
    printf("%d]\n", value);
    
    return;
}

int main (){
    Node *head = malloc(sizeof(*head));
    head -> value = 1;
    head -> next = NULL;
    Node *second = malloc(sizeof(*second));
    second -> value = 2;
    second -> next = NULL;
    head -> next = second;
    print_list(&head);
    return 0;
}