#include <stdio.h>
#include <string.h>
#include "queue.h"
#include "sort.h"
#include "file.h"
#ifdef _WIN32
#include <windows.h>
#endif

int main(int argc, char *argv[]) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
#endif

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--file") == 0 && i + 1 < argc) {
            printf("Содержимое файла %s:\n", argv[i + 1]);
            read_file(argv[i + 1]);
            printf("\n");
            return 0;
        }
    }

    Queue *q = create_queue();
    if (q == NULL) {
        printf("Ошибка выделения памяти.\n");
        return 1;
    }

    printf("Введите числа через пробел и нажмите Enter:\n");

    int c, num;
    while ((c = getchar()) != '\n' && c != EOF) {
        if (c == ' ' || c == '\t' || c == '\r') {
            continue;
        }
        ungetc(c, stdin);
        if (scanf("%d", &num) == 1) {
            push(q, num);
        } else {
            int bad = getchar();
            if (bad == '\n' || bad == EOF) {
                break;
            }
        }
    }

    if (is_empty(q)) {
        printf("Числа не введены.\n");
        free_queue(q);
        return 0;
    }

    printf("Исходный ряд: ");
    print_queue(q);
    save_original("result.txt", q);

    quick_sort(q); // selection_sort(q);

    printf("Отсортированный ряд: ");
    print_queue(q);
    save_sorted("result.txt", q);

    free_queue(q);
    return 0;
}