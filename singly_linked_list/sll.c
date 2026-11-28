#include "sll.h"
#include <stdio.h>
#include <stdlib.h>

struct Node *create_node(int data) {
    struct Node *n = malloc(sizeof(struct Node));
    if (!n) {
        fprintf(
            stderr,
            "something went wrong with with memory allocation of new node!");
    }

    n->data = data;
    n->next = NULL;
    return n;
}

int find_item_index(struct Node **headref, int item) {
    int pos = 0;
    if (*headref == NULL) {
        return -1;
    }

    struct Node *tmp = *headref;
    while (tmp != NULL) {
        if (tmp->data == item) {
            return pos;
        }
        tmp = tmp->next;
        pos++;
    }
    return -1;
}

struct Node *find_node_from_index(struct Node **headref, int idx) {
    int pos = 0;
    if (*headref == NULL) {
        return NULL;
    }

    struct Node *tmp = *headref;
    while (tmp != NULL) {
        if (idx == pos) {
            return tmp;
        }
        tmp = tmp->next;
        pos++;
    }

    return NULL;
}
void insert_at_beginning(struct Node **headref, int data) {
    struct Node *new_node = create_node(data);
    new_node->next = *headref;
    *headref = new_node;
}

void insert_at_end(struct Node **headref, int data) {
    struct Node *new_node = create_node(data);
    if (*headref == NULL) {
        *headref = new_node;
    } else {
        struct Node *tmp = *headref;
        while (tmp->next != NULL) {
            tmp = tmp->next;
        }
        tmp->next = new_node;
    }
}

void insert_at_index(struct Node **headref, int data, int idx) {
    struct Node *node_before = *headref;

    if (idx != 0) {
        node_before = find_node_from_index(headref, idx - 1);
    }

    struct Node *node_after = node_before->next;
    struct Node *new_node = create_node(data);

    node_before->next = new_node;
    new_node->next = node_after;
}

void delete_from_begining(struct Node **headref) {
    if (*headref == NULL) {
        return;
    } else {
        struct Node *tmp = *headref;
        *headref = (*headref)->next;
        free(tmp);
    }
}

void delete_from_end(struct Node **headref) {
    if (*headref == NULL) {
        return;
    }
    if ((*headref)->next == NULL) {
        free(*headref);
        *headref = NULL;
        return;
    }

    struct Node *tmp = *headref;
    while (tmp->next->next != NULL) {
        tmp = tmp->next;
    }
    free(tmp->next);
    tmp->next = NULL;
}

void update_data(struct Node **headref, int old, int new) {
    int idx_of_node = find_item_index(headref, old);
    struct Node *node_with_old_data =
        find_node_from_index(headref, idx_of_node);
    node_with_old_data->data = new;
}

int get_data_from_index(struct Node **headref, int idx) {
    struct Node *node_with_data = find_node_from_index(headref, idx);
    return node_with_data->data;
}
