#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int length(Node **head){
    if(*head == NULL){
        return 0;
    }
    Node *p = *head;
    int count = 1;
    while(p -> next != NULL){
        p = p -> next;
        count++;
    }
    return count;
}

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

void push(Node **head, int value){
    Node *new = malloc(sizeof(*new));
    new -> value = value;
    if(*head == NULL){
        *head = new;
        return;
    }
    new -> next = *head;
    *head = new;
}

int add_here(Node **head, int value, int index){
    Node *new = malloc(sizeof(*new));
    new -> value = value;
    int len = length(head);

    if(index > len){
        return -1;
    }

    if(index == len){
        add_node(head, value);
        return 0;
    }

    if(index == 0){
        push(head, value);
        return 0;
    }

    Node *p = *head;
    int p_index = 0;
    while(p_index < index - 1){
        p = p -> next;
    }
    new -> next = p -> next;
    p -> next = new;
    return 0;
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
    add_here(&head, 5, 0);
    print_list(&head);
    return 0;
}