#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>

#include "LinkedList.h"
#include "Config.h"
#include "Utils.h"

LinkedList createLinkedList() {
    LinkedList list;
    list.head = (LinkedListNode *)malloc(sizeof(LinkedListNode));
    list.tail = list.head;
    return list;
}

bool appendList(LinkedList *list, uint64_t num){

    list->tail->num = num;
    list->tail->next = (LinkedListNode *)malloc(sizeof(LinkedListNode));

    if (list->tail->next == (LinkedListNode *)NULL) {
        return false;
    } else {
    }

    list->tail = list->tail->next;
    return true;

    
}

void printList(LinkedList *list) {
    if (list->head == list->tail) {
        // Empty list
        return;
    }

    LinkedListNode *nodePtr = list->head;

    while (true) {
        printf("%llu", nodePtr->num);
        nodePtr = nodePtr->next;

        if (nodePtr != list->tail) {
            putc(' ', stdout);
        } else {
            putc('\n', stdout);
            return;
        }
    }
}

bool travsalList(LinkedList *list, travsalReturnType (*func)(uint64_t listNum, void *obj), void *obj) {
    LinkedListNode *nodePtr = list->head;

    while (nodePtr != list->tail) {
        travsalReturnType result = func(nodePtr->num, obj);

        if (result.forceQuit) {
            return true;
        }

        if (!result.status) {
            return false;
        }
        nodePtr = nodePtr->next;
    }

    return true;
}