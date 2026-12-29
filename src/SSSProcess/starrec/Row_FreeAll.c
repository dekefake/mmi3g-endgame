/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "lists.h"

void Row_FreeAll(struct Row **list)
{
    struct Row *p = *list;
    struct Row *next;

    while (p != 0) {
        next = p->next;
        Row_Free(&p);
        p = next;
    }
    *list = 0;
}

