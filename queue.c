#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

typedef struct Node {
    int data;
    struct Node *next;
} Node;

struct Queue {
    Node *head;
    Node *tail;
    int size;
};

Queue *create_queue(void) {
    Queue *q = (Queue *)malloc(sizeof(Queue));
    if (q == NULL) return NULL;

    q->head = NULL;
    q->tail = NULL;
    q->size = 0;
    return q;
}

int is_empty(Queue *q) {
    return q == NULL || q->head == NULL;
}

void push(Queue *q, int value) {
    if (q == NULL) return;

    Node *node = (Node *)malloc(sizeof(Node));
    if (node == NULL) return;

    node->data = value;
    node->next = NULL;

    if (q->tail == NULL) {
        q->head = node;
        q->tail = node;
    } else {
        q->tail->next = node;
        q->tail = node;
    }
    q->size++;
}

int pop(Queue *q) {
    if (is_empty(q)) return 0;

    Node *tmp = q->head;
    int value = tmp->data;
    q->head = q->head->next;

    if (q->head == NULL) {
        q->tail = NULL;
    }

    free(tmp);
    q->size--;
    return value;
}

void print_queue(Queue *q) {
    if (q == NULL) return;

    Node *cur = q->head;
    while (cur != NULL) {
        printf("%d ", cur->data);
        cur = cur->next;
    }
    printf("\n");
}

void free_queue(Queue *q) {
    if (q == NULL) return;

    while (!is_empty(q)) {
        pop(q);
    }
    free(q);
}