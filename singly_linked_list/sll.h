#ifndef SSL_H
#define SSL_H

struct Node {
    int data;
    struct Node *next;
};

struct Node *create_node(int data);

void insert_at_beginning(struct Node **headref, int data);
void insert_at_end(struct Node **headref, int data);
void insert_at_index(struct Node **headref, int data, int idx);
void delete_from_begining(struct Node **headref);
void delete_from_end(struct Node **headref);

int find_item_index(struct Node **headref, int item);
struct Node *find_node_from_index(struct Node **headref, int idx);

void update_data(struct Node **headref, int old, int new);
int get_data_from_index(struct Node **headref, int idx);

#endif
