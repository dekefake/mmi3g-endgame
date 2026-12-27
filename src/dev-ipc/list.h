#ifndef LIST_H
#define LIST_H

typedef struct list {
    unsigned count;
    unsigned size;
    unsigned max;
    char *data;
    void *mutex;
} list_t;

void listClear(list_t *list);
list_t *listCreate(unsigned size, unsigned max);
void listDestroy(list_t *list);
void listLock(list_t *list);
void listUnlock(list_t *list);
int listIsEmpty(list_t *list);
unsigned listCount(list_t *list);
void *listAdd(list_t *list);
void listRemove(list_t *list, unsigned index);
void *listGet(list_t *list, unsigned index);

#endif
