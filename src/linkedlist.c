#include "../include/linkedlist.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

struct List list;

int createList(i64 value)
{
    struct Node *ptr = malloc(sizeof *ptr);
    if (ptr == NULL) {
        return -1;
    }
    ptr->next = NULL;
    ptr->prev = NULL;
    ptr->value = value;

    list.head = ptr;
    list.tail = ptr;
    list.length = 1;
    return 0;
}

int append(i64 value)
{
    struct Node *new = malloc(sizeof *new);
    if (new == NULL) {
        return -1;
    }
    if (list.tail == NULL || list.head == NULL)
    {
        return -1;
    }
    list.tail->next = new;
    new->prev = list.tail;
    new->value = value;
    new->next = NULL;
    list.tail = new;
    list.length = list.length + 1;
    return 0;
}

int prepend(i64 value)
{
    struct Node *ptr = malloc(sizeof *ptr);
    if (ptr == NULL) {
        return -1;
    }
    if (list.tail == NULL || list.head == NULL)
    {
        return -1;
    }
    ptr->value = value;
    ptr->prev = NULL;
    ptr->next = list.head;

    list.head->prev = ptr;
    list.head = ptr;
    list.length++;
    return 0;
}

int printForward(void)
{
    if (list.tail == NULL || list.head == NULL)
    {
        return -1;
    }
    struct Node *counter = list.head;
    i64 count = 1;
    while (counter != NULL)
    {
        printf("Element: %lld - %lld\n", count, counter->value);
        counter = counter->next;
        ++count;
    }
    return 0;
}

int printBackwards(void)
{
    if (list.tail == NULL || list.head == NULL)
    {
        return -1;
    }
    struct Node *counter = list.tail;
    size_t count = list.length;

    while (counter != NULL)
    {
        printf("Element: %zu - %lld\n", count, counter->value);
        count = count - 1;
        counter = counter->prev;
    }
    return 0;
}

int freeList(void)
{
    if (list.tail == NULL || list.head == NULL)
    {
        return -1;
    }
    struct Node *current = list.head;

    while (current != NULL)
    {
        struct Node *next = current->next;
        free(current);
        current = next;
    }

    list.head = NULL;
    list.tail = NULL;
    list.length = 0;
    return 0;
}

int main(void)
{
    i64 firstValue = 25;
    createList(firstValue);
    append(15);
    append(200);
    append(500);
    prepend(600);

    printForward();
    printBackwards();
    freeList();
 
    return 0;
}
