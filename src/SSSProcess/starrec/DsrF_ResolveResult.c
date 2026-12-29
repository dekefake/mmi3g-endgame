/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "dsr.h"
#include "searchtask.h"

int DsrF_ResolveResult(int handle, struct ChartValue *node, unsigned short last)
{
    struct Srec *srec = DSR_handles[handle]->srec;
    struct StarRecNet *net = srec->phon->net;
    int *offsets = srec->modelParams->offsets;
    int base = offsets[0];
    struct GrammarInfo *info = DSR_handles[handle]->search->info;
    struct DsrLists *lists = DSR_handles[handle]->lists;
    int skip = info->nsymbols + info->f20 + 1;
    int first = (int)lists->text + 16;
    int i;
    int j;
    int k;
    int ret;

    for (;;) {
        if (node == 0 || node->f8 != 0)
            return 0;
        node->f8 = (int)Srec_GetWordText(DSR_handles[handle]->srec, offsets[node->f32 + skip] + 1);
        node->f32 = 0;
        switch (node->key) {
        case 1:
        case 2:
        case 7:
            if (node->count > 1) {
                for (i = 0; i < node->count; i++) {
                    if (node->key == 7) {
                        node->scores[i] = ((int *)node->u.many)[i];
                    } else {
                        k = ((int *)node->u.many)[i] - base;
                        if (k < net->f24 - 1)
                            node->scores[i] = (int)Srec_GetWordText(DSR_handles[handle]->srec, offsets[k] + 1);
                        else
                            node->scores[i] = (int)Srec_GetWordText(DSR_handles[handle]->srec, k);
                    }
                }
                if (node->key == 7)
                    node->key = 1;
            } else {
                if (node->key == 7) {
                    node->key = 1;
                } else {
                    k = node->u.one - base;
                    if (k < net->f24)
                        node->u.one = (int)Srec_GetWordText(DSR_handles[handle]->srec, offsets[k] + 1);
                    else
                        node->u.one = (int)Srec_GetWordText(DSR_handles[handle]->srec, k);
                }
            }
            break;
        case 6:
            node->key = 2;
            node->scores[0] = (int)lists->text;
            node->count = 1;
            break;
        case 5:
            node->key = 2;
            if (node->count > 1) {
                for (j = 0; j < node->count; j++) {
                    if (last == 0)
                        node->scores[j] = lists->step * ((int *)node->u.many)[j] + first;
                    else
                        node->scores[j] = (int)DSR_handles[handle]->lists->last;
                }
            } else {
                if (last == 0)
                    node->u.one = lists->step * node->u.one + first;
                else
                    node->u.one = (int)DSR_handles[handle]->lists->last;
            }
            break;
        case 3:
            ret = DsrF_ResolveResult(handle, node->child, last);
            if (ret != 0)
                return ret;
            break;
        case 0:
            break;
        default:
            StarRec_PAL_strcpy(DSR_handles[handle]->message, "invalid parser result type");
            return 21;
        }
        node = node->next;
    }
    return 0;
}
