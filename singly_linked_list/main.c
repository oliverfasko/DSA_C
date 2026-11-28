#include "sll.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    struct Node *head = NULL;

    insert_at_end(&head, 2);
    insert_at_end(&head, 3);
    insert_at_beginning(&head, 1);

    assert(find_item_index(&head, 1) == 0);
    assert(find_item_index(&head, 2) == 1);
    assert(find_node_from_index(&head, 1)->data == 2);
    assert(get_data_from_index(&head, 0) == 1);

    insert_at_index(&head, 10, 1);
    assert(get_data_from_index(&head, 1) == 10);
    assert(get_data_from_index(&head, 2) == 2);

    update_data(&head, 10, 20);
    assert(get_data_from_index(&head, 1) == 20);

    delete_from_begining(&head);
    assert(get_data_from_index(&head, 0) == 20);

    delete_from_end(&head);
    assert(find_item_index(&head, 3) == -1);

    delete_from_end(&head);
    delete_from_end(&head);
    assert(head == NULL);

    printf("all tests passed\n");
    return 0;
}
