/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_HasReference(struct Srec *srec)
{
    struct SrecSession *session;

    session = &srec->session;
    return session->hasReference;
}

int Srec_GetFrameStep(struct Srec *srec)
{
    return srec->frameSize;
}
