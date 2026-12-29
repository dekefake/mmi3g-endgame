/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void GrammarList_Free(struct GrammarList **plist)
{
    struct GrammarList *list = *plist;
    struct Grammar *grammar;
    struct Grammar *next;
    int i;

    if (list != 0) {
        grammar = list->head;
        while (grammar != 0) {
            next = grammar->next;
            TextNode_FreeList(&grammar->texts);
            bitarray_free(grammar->flags);
            internStarRec_PAL_free(grammar);
            grammar = next;
        }
        list->head = 0;
        if (list->scores != 0) {
            for (i = 0; i < list->done; i++) {
                internStarRec_PAL_free(list->scores[i]);
                list->scores[i] = 0;
            }
            internStarRec_PAL_free(list->scores);
            list->scores = 0;
        }
        internStarRec_PAL_free(list);
        list = 0;
        *plist = list;
    }
}
