/* asmtree-cflags: -gcc=3.4 -O0 */
#include "srec.h"

int Srec_ProcessFeatures(struct Srec *srec, struct Features *features, int last)
{
    struct SrecSession *session = &srec->session;
    struct Segmenter *search = srec->search;
    struct SrecSegment segment;
    struct SegFrame *frame = search->frames + search->f44;
    struct SegFrame *previous = seg_RingPrev(frame, search, 1);

    frame->f18 = -1;
    previous->f18 = -1;
    Srec_Profile(srec->profile, 5, 0);
    Feat_Compute(srec->rps, srec->rpsExtra, features->data, features->shift);
    Srec_Profile(srec->profile, 5, 0);
    Feat_ToInt(srec->rpsExtra, srec->rpsTable, srec->rps);
    segment.f0[0] = srec->rpsTable->gain;
    segment.f8 = 0;
    segment.f12 = 0;
    Srec_Profile(srec->profile, 8, 0);
    search->f172[0] = srec->signal->peak->f8;
    search->f172[1] = srec->signal->peak->f4;
    seg_GrobFein(search, segment.f0, srec->rpsTable->values);
    Srec_Profile(srec->profile, 8, 0);
    srec->energy = frame->energy;
    if (session->running == 1 && search->state <= 1) {
        seg_ItemEvaluate(frame, search);
        if (search->state == 1)
            srec->f612 = 1;
        if (search->tooLong == 1)
            srec->f676 = 1;
        if (srec->recordUtterance) {
            int error = Srec_StoreSamples(srec, session->pcm, search);

            if (error)
                return error;
        }
    }
    if (srec->progress.write) {
        struct SrecProgress progress;

        progress.last = last;
        progress.energy = srec->energy;
        srec->progress.write(srec->progress.context, 136, (struct SrecRecord *)&progress, srec->progress.user);
    }
    return 0;
}
