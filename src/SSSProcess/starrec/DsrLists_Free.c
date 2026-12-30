/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

void internStarRec_PAL_free(void *p);

struct DsrTree;

#define DSR_FREE(p) (internStarRec_PAL_free(p), (p) = 0)

int DsrLists_Free(struct Dsr *dsr, int all)
{
    struct DsrLists *lists;
    struct IdName *word;
    struct IdName *next;
    int count;
    int i;

    if (dsr == 0 || (lists = dsr->lists) == 0)
        return all != 0 ? 0 : 5;
    count = lists->count;
    DSR_FREE(lists->infos);
    if (dsr->trees != 0) {
        for (i = 0; i < count; i++)
            DsrTree_Free(&dsr->trees[i]);
        DSR_FREE(dsr->trees);
    }
    for (i = 0; i < count; i++) {
        if (lists->words != 0)
            DSR_FREE(lists->words[i]);
        if (lists->ids != 0)
            DSR_FREE(lists->ids[i]);
        if (lists->names != 0)
            DSR_FREE(lists->names[i]);
        if (lists->begins != 0)
            DSR_FREE(lists->begins[i]);
        if (lists->ends != 0)
            DSR_FREE(lists->ends[i]);
        if (lists->scores != 0)
            DSR_FREE(lists->scores[i]);
        if (lists->confidences != 0)
            DSR_FREE(lists->confidences[i]);
    }
    next = lists->idNames;
    while (next != 0) {
        word = next;
        next = word->next;
        DSR_FREE(word->name);
        internStarRec_PAL_free(word);
    }
    DSR_FREE(lists->lengths);
    DSR_FREE(lists->words);
    DSR_FREE(lists->ids);
    DSR_FREE(lists->names);
    DSR_FREE(lists->begins);
    DSR_FREE(lists->ends);
    DSR_FREE(lists->scores);
    DSR_FREE(lists->weights);
    DSR_FREE(lists->values);
    DSR_FREE(lists->confidences);
    DSR_FREE(lists->inVoc);
    DSR_FREE(lists->text);
    if (all) {
        DSR_FREE(lists);
        dsr->lists = lists;
    }
    return 0;
}
