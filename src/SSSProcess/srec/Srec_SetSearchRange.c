/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void seg_SetSearchRange(struct Segmenter *search, int from, int to) __asm__("FUN_080b26a0");

void Srec_SetSearchRange(struct Srec *srec, int from, int to)
{
    struct Segmenter *search = srec->search;

    seg_SetSearchRange(search, from / 10, to / 10);
}
