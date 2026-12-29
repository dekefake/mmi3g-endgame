/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_SetF4908(struct Srec *srec, int value)
{
    struct Segmenter *search;

    search = srec->search;
    seg_SetF224(search, value);
}
