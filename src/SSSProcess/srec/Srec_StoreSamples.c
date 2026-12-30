/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_realloc(void *data, unsigned int size);

int Srec_StoreSamples(struct Srec *srec, struct DataBuf *pcm, struct Segmenter *search)
{
    int count;
    int available;
    struct SegFrame *last;
    int grow;
    int size;
    short *samples;

    if (search->state) {
        last = seg_RingPrev(&search->frames[search->f44], search, 1);
        if (!srec->stored)
            srec->stored = search->read;
        count = 0;
        while (srec->stored != last) {
            srec->stored = seg_RingNext(srec->stored, search, 1);
            count = srec->frameSize + count;
        }
        available = DataBuf_GetCount(pcm);
        if (count > available)
            count = available;
        if (available - count > 0)
            DataBuf_Skip(pcm, available - count);
        grow = 0;
        size = srec->samplesSize;
        while (srec->nsamples + count > size) {
            size += 4000;
            grow = 1;
        }
        if (grow == 1) {
            samples = internStarRec_PAL_realloc(srec->samples, size * sizeof(short));
            if (samples) {
                srec->samples = samples;
                srec->samplesSize = size;
            } else {
                return 9;
            }
        }
        if (count > 0 && srec->samples) {
            if (DataBuf_Read(pcm, srec->samples + srec->nsamples, count))
                return 21;
            srec->nsamples = srec->nsamples + count;
            if (DataBuf_Skip(pcm, count))
                return 21;
        }
        if (search->state == 2) {
            while (srec->stored->speech == 0) {
                srec->stored = seg_RingPrev(srec->stored, search, 1);
                srec->nsamples = srec->nsamples - srec->frameSize;
            }
        }
    }
    return 0;
}
