/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"

void *internStarRec_PAL_calloc(int count, int size);

int DsrLists_Create(struct Dsr *dsr, unsigned int count, unsigned int max, int all)
{
    int ret = 0;
    struct DsrLists *lists;
    unsigned int i;

    if (dsr == 0 || dsr->config == 0)
        return 5;
    if (all != 0) {
        lists = dsr->lists = internStarRec_PAL_calloc(1, sizeof(struct DsrLists));
        if (lists == 0)
            return 9;
    } else {
        if (dsr->lists == 0)
            return 5;
        lists = dsr->lists;
        lists->idNames = 0;
    }
    lists->count = count;
    lists->max = max;
    lists->lengths = internStarRec_PAL_calloc(count, 4);
    lists->words = internStarRec_PAL_calloc(count, 4);
    lists->ids = internStarRec_PAL_calloc(count, 4);
    lists->names = internStarRec_PAL_calloc(count, 4);
    lists->begins = internStarRec_PAL_calloc(count, 4);
    lists->ends = internStarRec_PAL_calloc(count, 4);
    lists->scores = internStarRec_PAL_calloc(count, 4);
    lists->weights = internStarRec_PAL_calloc(count, 2);
    lists->values = internStarRec_PAL_calloc(count, 4);
    lists->confidences = internStarRec_PAL_calloc(count, 4);
    lists->inVoc = internStarRec_PAL_calloc(max, 4);
    lists->step = 4;
    lists->last = "-1";
    lists->text = internStarRec_PAL_calloc(max * 4 + 17, 1);
    dsr->trees = internStarRec_PAL_calloc(count, 4);
    lists->infos = internStarRec_PAL_calloc(count, 8);
    if (lists->lengths == 0 || lists->words == 0 || lists->names == 0 || lists->begins == 0 || lists->ends == 0 || lists->scores == 0
        || lists->weights == 0 || lists->confidences == 0 || lists->inVoc == 0 || lists->text == 0 || dsr->trees == 0 || lists->infos == 0)
        ret = 9;
    for (i = 0; i < count && ret == 0; i++) {
        lists->words[i] = internStarRec_PAL_calloc(max, 4);
        lists->ids[i] = internStarRec_PAL_calloc(max, 4);
        lists->names[i] = internStarRec_PAL_calloc(max, 4);
        lists->begins[i] = internStarRec_PAL_calloc(max, 4);
        lists->ends[i] = internStarRec_PAL_calloc(max, 4);
        lists->scores[i] = internStarRec_PAL_calloc(max, 4);
        lists->confidences[i] = internStarRec_PAL_calloc(max, 2);
        if (lists->words[i] == 0 || lists->begins[i] == 0 || lists->ends[i] == 0 || lists->scores[i] == 0 || lists->confidences[i] == 0)
            ret = 9;
    }
    if (ret != 0)
        DsrLists_Free(dsr, 1);
    return ret;
}
