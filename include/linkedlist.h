#ifndef LINKEDLIST_H
#define LINKEDLIST_H

#include <stdint.h>
#include <stddef.h>

typedef int64_t i64;

struct Node {
    struct Node *prev;
    struct Node *next;
    i64 value;
};

struct List {
    struct Node *head;
    struct Node *tail;
    size_t length;
};

int printForward(void);
int printBackwards(void);
int freeList(void);
int prepend(i64 value);
int append(i64 value);
int createList(i64 value);


// int list_prepend(struct List *list, uint64_t value);
// void list_print_forward(const struct List *list);
// void list_print_backward(const struct List *list);
// void list_free(struct List *list);

#endif
