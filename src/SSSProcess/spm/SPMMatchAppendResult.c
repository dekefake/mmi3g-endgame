/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "match.h"
#include "result.h"

int StarRecSML_GetColumnDataByIndex(void *sml, int column, char **data, int *size);
void *internStarRec_PAL_calloc(unsigned count, unsigned size);

int SPMMatchAppendResult(struct SPMMatcher *matcher, unsigned columns, struct SPMMatchEntry *entries, void *sml,
                          int index, int flags)
{
    struct SPMResultItem *item = 0;
    unsigned i = 0;
    char *data = 0;
    int ret = 1;
    int err = 0;
    int size = 0;

    if (matcher == 0 || entries == 0 || sml == 0) {
        ret = 0;
    } else {
        if (SPMResBuffCreateItem(&item, columns) != 1) {
            ret = 0;
        } else if (SPMResultItem_SetIndex(item, entries[index].index) != 1) {
            ret = 0;
        } else if (SPMResultItem_SetFlags(item, entries[index].f4) != 1) {
            ret = 0;
        } else if (SPMResultItem_SetF8(item, flags) != 1) {
            ret = 0;
        } else {
            while (i < columns && ret == 1) {
                size = 0;
                if (StarRecSML_GetColumnDataByIndex(sml, i + 1, &data, &size) != 0) {
                    ret = 0;
                } else if (data == 0) {
                    data = internStarRec_PAL_calloc(1, 1);
                    if (data == 0)
                        ret = 0;
                }
                if (ret == 1) {
                    if (SPMResultItem_SetString(item, i, data) != 1) {
                        internStarRec_PAL_free(data);
                        data = 0;
                        ret = 0;
                    } else {
                        i++;
                    }
                }
            }
            if (ret == 1)
                ret = SPMResBuffAppend(matcher->result, item) == 1;
        }
        if (ret != 1 && item != 0)
            SPMResultItem_Free(&item, i);
    }
    return ret;
}
