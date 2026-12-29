#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "queue.h"
#include "sort.h"

#define START_N 100
#define MAX_N 10000
#define STEP 100

int main(void) {
    srand((unsigned int)time(NULL));

    printf("N\tSelection\tQuick\n");

    for (int n = START_N; n <= MAX_N; n += STEP) {
        Queue *q1 = create_queue();
        Queue *q2 = create_queue();
        if (q1 == NULL || q2 == NULL) {
            free_queue(q1);
            free_queue(q2);
            return 1;
        }

        for (int i = 0; i < n; i++) {
            int val = rand() % 10000;
            push(q1, val);
            push(q2, val);
        }

        clock_t start = clock();
        selection_sort(q1);
        double t_sel = (double)(clock() - start) / CLOCKS_PER_SEC;

        start = clock();
        quick_sort(q2);
        double t_quick = (double)(clock() - start) / CLOCKS_PER_SEC;

        printf("%d\t%.6f\t%.6f\n", n, t_sel, t_quick);

        free_queue(q1);
        free_queue(q2);
    }

    return 0;
}