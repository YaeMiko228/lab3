#include <stdlib.h>
#include "s.h"


void selection_sort(Queue *q) {
    for (Node *i = q->head; i != NULL; i = i->next) {
        Node *min = i;
        for (Node *j = i->next; j != NULL; j = j->next) {
            if (j->data < min->data) {
                min = j;
            }
        }
        int tmp = i->data;
        i->data = min->data;
        min->data = tmp;
    }
}


static void qsort_hoare(int *a, int left, int right) {
    int i = left, j = right;
    int pivot = a[(left + right) / 2];

    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) {
            int tmp = a[i];
            a[i] = a[j];
            a[j] = tmp;
            i++;
            j--;
        }
    }

    if (left < j) qsort_hoare(a, left, j);
    if (i < right) qsort_hoare(a, i, right);
}


void quick_sort(Queue *q) {
    if (q->size < 2) return;

    int *arr = (int *)malloc(q->size * sizeof(int));
    if (arr == NULL) return;

    Node *cur = q->head;
    for (int i = 0; i < q->size; i++) {
        arr[i] = cur->data;
        cur = cur->next;
    }

    qsort_hoare(arr, 0, q->size - 1);

    cur = q->head;
    for (int i = 0; i < q->size; i++) {
        cur->data = arr[i];
        cur = cur->next;
    }

    free(arr);
}