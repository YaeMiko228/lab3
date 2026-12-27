#include <stddef.h>
#include "sort.h"

void selection_sort(Queue *q) {
    if (is_empty(q)) return;

    Queue *sorted = create_queue();
    Queue *tmp = create_queue();
    if (sorted == NULL || tmp == NULL) {
        free_queue(sorted);
        free_queue(tmp);
        return;
    }

    while (!is_empty(q)) {
        int min = pop(q);

        while (!is_empty(q)) {
            int x = pop(q);
            if (x < min) {
                push(tmp, min);
                min = x;
            } else {
                push(tmp, x);
            }
        }

        push(sorted, min);

        while (!is_empty(tmp)) {
            push(q, pop(tmp));
        }
    }

    while (!is_empty(sorted)) {
        push(q, pop(sorted));
    }

    free_queue(tmp);
    free_queue(sorted);
}

void quick_sort(Queue *q) {
    if (is_empty(q)) return;

    int pivot = pop(q);
    if (is_empty(q)) {
        push(q, pivot);
        return;
    }

    Queue *less = create_queue();
    Queue *equal = create_queue();
    Queue *greater = create_queue();
    if (less == NULL || equal == NULL || greater == NULL) {
        free_queue(less);
        free_queue(equal);
        free_queue(greater);
        push(q, pivot);
        return;
    }

    push(equal, pivot);

    while (!is_empty(q)) {
        int x = pop(q);
        if (x < pivot) {
            push(less, x);
        } else if (x > pivot) {
            push(greater, x);
        } else {
            push(equal, x);
        }
    }

    quick_sort(less);
    quick_sort(greater);

    while (!is_empty(less)) {
        push(q, pop(less));
    }
    while (!is_empty(equal)) {
        push(q, pop(equal));
    }
    while (!is_empty(greater)) {
        push(q, pop(greater));
    }

    free_queue(less);
    free_queue(equal);
    free_queue(greater);
}