#include <stdio.h>
#include <stdlib.h>
#include "q.h"

void init_queue(Queue *q) {
    q->head = NULL;
    q->tail = NULL;
    q->size = 0;
}

void push(Queue *q, int value) {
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

void print_queue(Queue *q) {
    Node *cur = q->head;
    while (cur != NULL) {
        printf("%d ", cur->data);
        cur = cur->next;
    }
    printf("\n");
}

void free_queue(Queue *q) {
    Node *cur = q->head;
    while (cur != NULL) {
        Node *next = cur->next;
        free(cur);
        cur = next;
    }
    q->head = NULL;
    q->tail = NULL;
    q->size = 0;
}