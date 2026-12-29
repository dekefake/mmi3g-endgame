/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "saipmodule.h"

int SAIP_GetSSEChannels(struct Saip *saip, struct GCFFV *list, unsigned int **out, unsigned int cnt)
{
    int ret = 1;
    unsigned int *channels = 0;
    struct GCFFV *fv;
    unsigned int no;
    unsigned int max;

    if (saip == 0)
        ret = 5;
    else if (list == 0)
        ret = 4;
    else if (out == 0)
        ret = 4;
    else {
        max = cnt;
        if (max != 0) {
            channels = internStarRec_PAL_calloc(max, sizeof(*channels));
            if (channels == 0)
                ret = 2;
        }
        fv = list->value.list;
        while (fv != 0 && ret == 1) {
            no = (unsigned int)fv->value.number;
            if (no == 0 || no > max)
                ret = 4;
            else if (channels != 0)
                channels[no - 1] = no;
            fv = fv->next;
        }
        if (ret != 1) {
            if (channels != 0) {
                internStarRec_PAL_free(channels);
                channels = 0;
            }
        }
        *out = channels;
    }
    return ret;
}
