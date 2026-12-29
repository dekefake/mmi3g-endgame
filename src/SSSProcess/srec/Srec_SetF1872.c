/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void seg_SetInitialTimeout(struct Segmenter *search, int value) __asm__("FUN_080b26e8");

void Srec_SetF1872(struct Srec *srec, int value)
{
    srec->initialTimeout = value / 10;
    if (srec->session.running && value)
        srec->initialTimeout = srec->initialTimeout + srec->search->f64;
    seg_SetInitialTimeout(srec->search, srec->initialTimeout);
}
