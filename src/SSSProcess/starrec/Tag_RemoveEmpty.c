/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "chart.h"

void Tag_RemoveEmpty(struct Chart *chart, struct Tag **link)
{
    struct Tag *tag;

    while (*link != 0) {
        tag = *link;
        if (tag->f4 != 0)
            link = &tag->next;
        else {
            *link = tag->next;
            mempool_free(chart->tagPool, tag);
        }
    }
}
