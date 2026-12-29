/* asmtree-cflags: -gcc=3.4 -Os -fno-gcse */
#include "starrec.h"

void StarRecNet_FreeHistory(struct StarRecNet *net)
{
    int n = net->nlocal + net->nglobal + net->nshared;
    struct StarRecHist *hist;
    struct StarRecHist *h;
    struct StarRecHist *item;
    int i;
    int j;

    if (net->rules != 0 && net->hist != 0) {
        for (i = 0; i < n; i++) {
            if (net->hist[i] != 0) {
                hist = net->hist[i];
                for (j = 0; j < net->ranges[i].count; j++) {
                    h = hist++;
                    h->id = 0;
                    while (h->next != 0) {
                        item = h->next;
                        h->next = item->next;
                        internStarRec_PAL_free(item);
                    }
                }
            }
        }
    }
}
