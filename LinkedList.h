#include <stdint.h>
#include <stdbool.h>

#ifndef LINKEDLIST_H
#define LINKEDLIST_H

typedef struct LinkedListNode {
    uint64_t num;
    struct LinkedListNode *next;
} LinkedListNode;

typedef struct LinkedList {
    LinkedListNode *head;
    LinkedListNode *tail;
} LinkedList;

typedef struct travsalReturnType {
    bool status;
    bool forceQuit;
} travsalReturnType;

LinkedList createLinkedList();

bool appendList(LinkedList *list, uint64_t num);

void printList(LinkedList *list);

// Travsal list until func return false and return false itself, or until end and return true
bool travsalList(LinkedList *list, travsalReturnType (*func)(uint64_t listNum, void *obj), void *obj);

#endif