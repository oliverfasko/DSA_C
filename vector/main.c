#include "vector.h"

int main() {
    array_t *arr = array_create(3);

    add(arr, 10);
    add(arr, 5);
    add(arr, 8);
    add(arr, 9);

    print_array(arr);

    remove_value(arr, 8);

    print_array(arr);

    destroy_array(arr);

    return 0;
}
