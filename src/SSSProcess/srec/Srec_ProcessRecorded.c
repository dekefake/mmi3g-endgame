/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_ProcessRecorded(struct Srec *srec, int type)
{
    int word;
    int count;
    int mode;
    int i;
    int stage;
    int types;

    word = -1;
    count = 0;
    mode = 0;
    types = srec->f624;
    switch (type) {
    case 3:
        return 2;
    case 4:
        if (types & 64) {
            if (srec->results && srec->results->count > 0)
                count = srec->results->count;
            if (!count)
                return 1;
            if (srec->nframes < count)
                return 3;
        }
        stage = 6;
        break;
    default:
        return 2;
    }
    for (i = 0; i < count; i++) {
        if (count - 1 == i)
            mode = mode | 8;
        Srec_ProcessFrame(srec, stage, mode, word);
    }
    return 0;
}
