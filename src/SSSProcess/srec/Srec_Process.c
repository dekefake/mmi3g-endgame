/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_Process(struct Srec *srec, int last)
{
    struct Segmenter *search;
    int error;

    search = srec->search;
    srec->message[0] = 0;
    error = Srec_FlushPcmFile(srec, srec->primaryFile);
    if (!error)
        error = Srec_FlushPcmFile(srec, srec->referenceFile);
    if (!error)
        error = Srec_FlushPcmFile(srec, srec->clearedFile);
    if (error)
        return error;
    if (last)
        return 0;
    while (!error && search->read != search->current) {
        search->read->f8 = search->f32;
        error = Srec_ProcessFrame(srec, 0, 255, search->read->f18);
        search->read = seg_RingNext(search->read, search, 1);
    }
    return error;
}
