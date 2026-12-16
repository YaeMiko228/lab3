#include <stdio.h>
#include "f.h"

void save_original(const char *filename, Queue *q) {
    FILE *f = fopen(filename, "w");
    if (f == NULL) {
        printf("Ошибка открытия файла для записи\n");
        return;
    }

    fprintf(f, "Исходный ряд: ");
    for (Node *cur = q->head; cur != NULL; cur = cur->next) {
        fprintf(f, "%d ", cur->data);
    }
    fprintf(f, "\n");
    fclose(f);
}


void save_sorted(const char *filename, Queue *q) {
    FILE *f = fopen(filename, "a");
    if (f == NULL) {
        printf("Ошибка открытия файла для дозаписи\n");
        return;
    }

    fprintf(f, "Отсортированный ряд: ");
    for (Node *cur = q->head; cur != NULL; cur = cur->next) {
        fprintf(f, "%d ", cur->data);
    }
    fprintf(f, "\n");
    fclose(f);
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