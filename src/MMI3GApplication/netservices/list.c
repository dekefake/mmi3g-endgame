/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-omit-frame-pointer -fno-rerun-cse-after-loop */
#include "netservices.h"

void listInit(List *list, word lock)
{
    list->next = (ListNode *)list;
    list->previous = (ListNode *)list;
    list->count = 0;
    list->lock = lock;
}

void listAppend(List *list, ListNode *node)
{
    ListNode *previous = list->previous;

    node->next = (ListNode *)list;
    node->previous = previous;
    previous->next = node;
    list->previous = node;
    node->list = list;
    list->count++;
}

void listAppendLocked(List *list, Buffer *buffer)
{
    lockEnter(list->lock);
    listAppend(list, &buffer->node);
    lockLeave(list->lock);
}

void listPrepend(List *list, ListNode *node)
{
    node->previous = (ListNode *)list;
    node->next = list->next;
    node->next->previous = node;
    list->next = node;
    node->list = list;
    list->count++;
}

void listPrependLocked(List *list, Buffer *buffer)
{
    lockEnter(list->lock);
    listPrepend(list, &buffer->node);
    lockLeave(list->lock);
}

void listRemove(ListNode *node)
{
    ListNode *previous = node->previous;

    previous->next = node->next;
    node->next->previous = previous;
    node->list->count--;
    node->previous = 0;
    node->next = 0;
    node->list = 0;
}

ListNode *listTakeFirst(List *list)
{
    ListNode *node = 0;

    if (list->next != (ListNode *)list) {
        node = list->next;
        listRemove(node);
    }
    return node;
}

Buffer *listTakeFirstLocked(List *list)
{
    ListNode *node;

    lockEnter(list->lock);
    node = listTakeFirst(list);
    lockLeave(list->lock);
    return (Buffer *)node;
}

void listInsertAfter(List *list, ListNode *position, ListNode *node)
{
    node->list = list;
    list->count++;
    node->previous = position;
    node->next = position->next;
    node->next->previous = node;
    position->next = node;
}
