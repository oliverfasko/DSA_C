#ifndef VECTOR
#define VECTOR

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *data;
    size_t capacity;
    size_t lenght;

} array_t;

array_t *array_create(int capacity);
void destroy_array(array_t *arr);
int get(array_t *arr, int index);
int add(array_t *arr, int value);
int set(array_t *arr, int index, int value);
void remove_at_index(array_t *arr, int index);
bool remove_value(array_t *arr, int value);
void print_array(array_t *arr);

#endif
