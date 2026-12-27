#ifndef QUEUE_H
#define QUEUE_H

typedef struct Queue Queue;

Queue *create_queue(void);
int is_empty(Queue *q);
void push(Queue *q, int value);
int pop(Queue *q);
void print_queue(Queue *q);
void free_queue(Queue *q);

#endif