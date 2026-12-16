#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include "q.h"
#include "s.h"

int main() {
    SetConsoleOutputCP(65001);
    srand((unsigned int)time(NULL));

    int sizes[] = {100, 500, 1000, 2000, 5000, 10000, 15000, 20000};
    int count = sizeof(sizes) / sizeof(sizes[0]);

    printf("%-8s | %-18s | %-15s\n", "N", "сортировка прямого выбора", "быстрая сортировка(хоара)");

    for (int i = 0; i < count; i++) {
        int n = sizes[i];
        Queue q1, q2;
        init_queue(&q1);
        init_queue(&q2);

        for (int j = 0; j < n; j++) {
            int val = rand() % 100000;
            push(&q1, val);
            push(&q2, val);
        }

        clock_t start = clock();
        selection_sort(&q1);
        double t_sel = (double)(clock() - start) / CLOCKS_PER_SEC;

        start = clock();
        quick_sort(&q2);
        double t_quick = (double)(clock() - start) / CLOCKS_PER_SEC;

        printf("%-10d | %-27f | %-25f\n", n, t_sel, t_quick);

        free_queue(&q1);
        free_queue(&q2);
    }

    return 0;
}