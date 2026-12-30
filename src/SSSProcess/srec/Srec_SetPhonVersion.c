/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_SetPhonVersion(struct SrecPhon *phon, int version)
{
    int error;

    if (phon) {
        if (version > 0)
            phon->version = version;
        else
            phon->version = 7859;
        error = 0;
    } else {
        error = 50448;
    }
    return error;
}
