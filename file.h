#ifndef FILE_H
#define FILE_H

#include "queue.h"

void save_original(const char *filename, Queue *q);
void save_sorted(const char *filename, Queue *q);
void read_file(const char *filename);

#endif