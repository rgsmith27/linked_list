#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

void add_node(Node **head, int value) {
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

int remove_node(Node **head){
    if(*head == NULL){
        return 0;
    }
    int value = (*head) -> value;
    Node *p = *head;
    *head = (*head) -> next;
    free(p);
    return value;
}

void print_list(Node **head){
    if(*head == NULL){
        printf("[]");
        return;
    } 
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
    add_node(&head, 2);
    add_node(&head, 3);
    int value = remove_node(&head);
    printf("removed: %d\n", value);
    print_list(&head);
    return 0;
}