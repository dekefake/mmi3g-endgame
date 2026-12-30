/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_HasPath(struct SrecPhon *phon)
{
    int found;

    found = 0;
    if (phon->frames.count > 0)
        found = phon->history.f56 == 0;
    return found;
}
