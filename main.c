#include <stdlib.h>
#include <stdio.h>

typedef struct Node {
    int value;
    struct Node *next;
} Node;

int main (){
    Node *head = malloc(sizeof(*head));
    head -> value = 1;
    head -> next = NULL;
    printf("Head: %d\n", head -> value);
    return 0;
}



