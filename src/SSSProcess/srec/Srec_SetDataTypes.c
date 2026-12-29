/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void Srec_SetStateCount(struct Srec *srec, int nstates)
{
    srec->nstates = nstates;
}

void Srec_SetMaxFrames(struct Srec *srec, int nframes)
{
    srec->nframes = nframes;
}

void Srec_SetDataTypes(struct Srec *srec, int types)
{
    srec->f624 = types;
}

int Srec_GetDataTypes(struct Srec *srec)
{
    return srec->f624;
}
