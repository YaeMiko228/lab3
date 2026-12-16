#include <stdio.h>
#include <string.h>
#include <windows.h>
#include "q.h"
#include "s.h"
#include "f.h"

int main(int argc, char *argv[]) {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    if (argc == 3 && strcmp(argv[1], "--file") == 0) {
        read_file(argv[2]);
        return 0;
    }

    char ans = 'y';

    do {
        Queue q;
        init_queue(&q);

        printf("Введите числа через пробел: ");
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
            if (c == ' ' || c == '\t' || c == '\r') {
                continue;
            }
            ungetc(c, stdin);

            int num;
            if (scanf("%d", &num) == 1) {
                push(&q, num);
            } else {
                while ((c = getchar()) != ' ' && c != '\t' && c != '\n' && c != EOF);
                if (c == '\n' || c == EOF) {
                    break;
                }
            }
        }

        if (c == EOF && q.size == 0) {
            free_queue(&q);
            break;
        }

        if (q.size == 0) {
            printf("Числа не введены.\n");
        } else {
            save_original("result.txt", &q);
            selection_sort(&q);
            save_sorted("result.txt", &q);

            printf("Отсортированный ряд: ");
            print_queue(&q);
            printf("Результат сохранен в result.txt\n");
        }

        free_queue(&q);
        printf("Повторить? (y/n): ");
        if (scanf(" %c", &ans) != 1) {
            break;
        }
        while ((c = getchar()) != '\n' && c != EOF);

    } while (ans == 'y' || ans == 'Y');

    return 0;
}