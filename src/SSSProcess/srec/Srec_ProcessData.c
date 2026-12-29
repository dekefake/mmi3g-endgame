/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

void *internStarRec_PAL_realloc(void *data, unsigned int size);
void *StarRec_PAL_memcpy(void *to, const void *from, unsigned int size);
void Srec_004(struct SrecPcmFile *file, const short *samples, int count) __asm__("FUN_080b3560");
int Srec_ProcessFeatures(struct Srec *srec, struct Features *features, int last) __asm__("FUN_080b76e4");
int Srec_ProcessData(struct Srec *srec, int last) __asm__("FUN_080b7474");

int Srec_ProcessData(struct Srec *srec, int last)
{
    struct SrecSession *session = &srec->session;
    int error = 0;

    if (!srec) {
        error = 1;
    } else if (srec->session.skip > 0) {
        srec->session.skip--;
    } else {
        int count = srec->frameSize;

        if (srec->f628) {
            int room = session->pcm->size - DataBuf_GetCount(session->pcm);
            int written;

            if (room < count)
                DataBuf_Skip(session->pcm, count);
            written = DataBuf_Write(session->pcm, srec->frame, count);
        }
        Srec_004(srec->clearedFile, srec->frame, count);
        if (srec->sink.write) {
            char *data;
            struct SrecRecord record;
            struct SrecSink sink = srec->sink;
            unsigned short size = count * 2 + 2;

            if (!srec->f720 || srec->f724 < size) {
                srec->f720 = internStarRec_PAL_realloc(srec->f720, size);
                if (!srec->f720)
                    return 1;
                srec->f724 = size;
            }
            data = srec->f720;
            *data++ = 10;
            *data++ = count;
            StarRec_PAL_memcpy(data, srec->frame, count * 2);
            record.size = size;
            record.data = srec->f720;
            sink.write(sink.context, 10, &record, sink.user);
        }
        Srec_ComputeFeatures(srec->filter, srec->frame, srec->features);
        if (Srec_ProcessFeatures(srec, srec->features, last))
            error = 3;
    }
    return error;
}
