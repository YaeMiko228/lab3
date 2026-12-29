#include <stdio.h>
#include "file.h"

void save_original(const char *filename, Queue *q) {
    FILE *f = fopen(filename, "w");
    if (f == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return;
    }


    

    Queue *tmp = create_queue();
    if (tmp == NULL) {
        fclose(f);
        return;
    }

    fprintf(f, "Исходный ряд: ");
    while (!is_empty(q)) {
        int x = pop(q);
        fprintf(f, "%d ", x);
        push(tmp, x);
    }
    fprintf(f, "\n");
    fclose(f);

    while (!is_empty(tmp)) {
        push(q, pop(tmp));
    }

    free_queue(tmp);
}

void save_sorted(const char *filename, Queue *q) {
    FILE *f = fopen(filename, "a");
    if (f == NULL) {
        printf("Ошибка открытия файла для дозаписи\n");
        return;
    }

    Queue *tmp = create_queue();
    if (tmp == NULL) {
        fclose(f);
        return;
    }

    fprintf(f, "Отсортированный ряд: ");
    while (!is_empty(q)) {
        int x = pop(q);
        fprintf(f, "%d ", x);
        push(tmp, x);
    }
    fprintf(f, "\n");
    fclose(f);

    while (!is_empty(tmp)) {
        push(q, pop(tmp));
    }

    free_queue(tmp);
}

void read_file(const char *filename) {
    FILE *f = fopen(filename, "r");
    if (f == NULL) {
        printf("Не удалось открыть файл: %s\n", filename);
        return;
    }

    int c;
    while ((c = fgetc(f)) != EOF) {
        printf("%c", c);
    }
    fclose(f);
}