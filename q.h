#ifndef QUEUE_H
#define QUEUE_H

typedef struct Node {
    int data;
    struct Node *next;
} Node;

typedef struct {
    Node *head;
    Node *tail;
    int size;
} Queue;

void init_queue(Queue *q);
void push(Queue *q, int value);
void print_queue(Queue *q);
void free_queue(Queue *q);

#endif