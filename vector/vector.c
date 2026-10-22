#include "vector.h"
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

array_t *array_create(int capacity) {
    array_t *self = malloc(sizeof(array_t));
    if (self == NULL) {
        free(self);
        exit(EXIT_FAILURE);
    }

    self->data = malloc(sizeof(int) * capacity);
    if (self->data == NULL) {
        free(self);
        exit(EXIT_FAILURE);
    }

    self->capacity = capacity;
    self->lenght = 0;

    return self;
}

void destroy_array(array_t *arr) {
    free(arr->data);
    free(arr);
}

int get(array_t *arr, int index) {
    if (index < 0 || index >= arr->lenght) {
        puts("Out of bounds");
        exit(1);
    }

    return arr->data[index];
}

int set(array_t *arr, int index, int value) {
    if (index < 0 || index >= arr->capacity) {
        arr->capacity *= 2;

        int *newData = realloc(arr->data, sizeof(int) * arr->capacity);
        if (newData == NULL) {
            free(newData);
            exit(1);
        }

        arr->data = newData;
    }

    arr->data[arr->lenght++] = value;
}

int add(array_t *arr, int value) {
    if (arr->lenght == arr->capacity) {

        arr->capacity *= 2;

        int *newData = realloc(arr->data, sizeof(int) * arr->capacity);

        if (newData == NULL) {
            exit(EXIT_FAILURE);
        }

        arr->data = newData;
    }

    arr->data[arr->lenght++] = value;
}

void remove_at_index(array_t *arr, int index) {
    if (index < 0 || index >= arr->lenght) {
        puts("Out of bounds");
        exit(1);
    }

    for (int i = 0; i < arr->lenght - 1; i++) {
        arr->data[i] = arr->data[i] + 1;
    }

    arr->lenght--;
}

bool remove_value(array_t *arr, int value) {
    for (int i = 0; i < arr->lenght; i++) {
        if (arr->data[i] == value) {
            remove_at_index(arr, i);
            return true;
        }
    }

    puts("No such element in array");
    return false;
}

void print_array(array_t *arr) {
    printf("[");
    for (int i = 0; i < arr->lenght; i++) {
        printf("%d", arr->data[i]);
        if (i != arr->lenght - 1)
            printf(", ");
    }
    printf("]\n");
}
