/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_GetSubsetMax(struct Srec *srec)
{
    return srec->phon->decoder->ntopics;
}
